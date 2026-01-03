#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

/* ---------- Basa Ekleme ---------- */
void insertAtBeginning(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node *temp = head;
    while (temp->next != head)
        temp = temp->next;

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

/* ---------- Sona Ekleme ---------- */
void insertAtEnd(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
        return;
    }

    struct Node *temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

/* ---------- Araya Ekleme (belirli değerden sonra) ---------- */
void insertAfter(int key, int value) {
    if (head == NULL) {
        printf("Liste bos!\n");
        return;
    }

    struct Node *temp = head;

    do {
        if (temp->data == key) {
            struct Node *newNode = malloc(sizeof(struct Node));
            newNode->data = value;
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    } while (temp != head);

    printf("Eleman bulunamadi!\n");
}

/* ---------- Silme ---------- */
void deleteNode(int key) {
    if (head == NULL) {
        printf("Liste bos!\n");
        return;
    }

    struct Node *curr = head;
    struct Node *prev = NULL;

    // Head siliniyorsa
    if (head->data == key) {
        // Tek eleman
        if (head->next == head) {
            free(head);
            head = NULL;
            return;
        }

        // Son düğümü bul
        while (curr->next != head)
            curr = curr->next;

        curr->next = head->next;
        free(head);
        head = curr->next;
        return;
    }

    prev = head;
    curr = head->next;

    while (curr != head) {
        if (curr->data == key) {
            prev->next = curr->next;
            free(curr);
            return;
        }
        prev = curr;
        curr = curr->next;
    }

    printf("Eleman bulunamadi!\n");
}

/* ---------- Traversal ---------- */
void traverse() {
    if (head == NULL) {
        printf("Liste bos!\n");
        return;
    }

    struct Node *temp = head;
    printf("Liste: ");

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
}

/* ---------- Menu ---------- */
int main() {
    int choice, value, key;

    do {
        printf("\n--- CEMBERSEL LINKED LIST ---\n");
        printf("1. Basa Ekle\n");
        printf("2. Sona Ekle\n");
        printf("3. Araya Ekle\n");
        printf("4. Sil\n");
        printf("5. Traversal\n");
        printf("0. Cikis\n");
        printf("Secim: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Deger gir: ");
            scanf("%d", &value);
            insertAtBeginning(value);
            break;

        case 2:
            printf("Deger gir: ");
            scanf("%d", &value);
            insertAtEnd(value);
            break;

        case 3:
            printf("Hangi elemandan sonra: ");
            scanf("%d", &key);
            printf("Eklenecek deger: ");
            scanf("%d", &value);
            insertAfter(key, value);
            break;

        case 4:
            printf("Silinecek deger: ");
            scanf("%d", &key);
            deleteNode(key);
            break;

        case 5:
            traverse();
            break;
        }
    } while (choice != 0);

    return 0;
}
