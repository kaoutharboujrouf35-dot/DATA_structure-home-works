#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

/* ---------- Basa Ekleme ---------- */
void insertAtBeginning(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    head = newNode;
}

/* ---------- Sona Ekleme ---------- */
void insertAtEnd(int value) {
    struct Node *newNode = malloc(sizeof(struct Node));
    struct Node *temp = head;

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

/* ---------- Araya Ekleme (belirli değerden sonra) ---------- */
void insertAfter(int key, int value) {
    struct Node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL) {
        printf("Eleman bulunamadi!\n");
        return;
    }

    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

/* ---------- Silme ---------- */
void deleteNode(int key) {
    struct Node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL) {
        printf("Eleman bulunamadi!\n");
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
}

/* ---------- Ileri Traversal ---------- */
void traverseForward() {
    struct Node *temp = head;
    printf("Ileri: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

/* ---------- Geri Traversal ---------- */
void traverseBackward() {
    struct Node *temp = head;

    if (temp == NULL) return;

    while (temp->next != NULL)
        temp = temp->next;

    printf("Geri: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}

/* ---------- Menu ---------- */
int main() {
    int choice, value, key;

    do {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1. Basa Ekle\n");
        printf("2. Sona Ekle\n");
        printf("3. Araya Ekle\n");
        printf("4. Sil\n");
        printf("5. Ileri Traversal\n");
        printf("6. Geri Traversal\n");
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
            traverseForward();
            break;

        case 6:
            traverseBackward();
            break;
        }
    } while (choice != 0);

    return 0;
}
