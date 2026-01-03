#include <stdio.h>

#define MAX 100

int arr[MAX];
int size = 0;

/* ---------- Dizi Yazdir ---------- */
void display() {
    int i;
    if (size == 0) {
        printf("Dizi bos!\n");
        return;
    }

    printf("Dizi: ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

/* ---------- Basa Ekleme ---------- */
void insertAtBeginning(int value) {
    if (size == MAX) {
        printf("Dizi dolu!\n");
        return;
    }

    for (int i = size; i > 0; i--)
        arr[i] = arr[i - 1];

    arr[0] = value;
    size++;
}

/* ---------- Sona Ekleme ---------- */
void insertAtEnd(int value) {
    if (size == MAX) {
        printf("Dizi dolu!\n");
        return;
    }

    arr[size++] = value;
}

/* ---------- Araya Ekleme (index ile) ---------- */
void insertAtPosition(int pos, int value) {
    if (size == MAX || pos < 0 || pos > size) {
        printf("Gecersiz pozisyon!\n");
        return;
    }

    for (int i = size; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = value;
    size++;
}

/* ---------- Silme (index ile) ---------- */
void deleteAtPosition(int pos) {
    if (size == 0 || pos < 0 || pos >= size) {
        printf("Gecersiz pozisyon!\n");
        return;
    }

    for (int i = pos; i < size - 1; i++)
        arr[i] = arr[i + 1];

    size--;
}

/* ---------- Menu ---------- */
int main() {
    int choice, value, pos;

    do {
        printf("\n--- ARRAY ISLEMLERI ---\n");
        printf("1. Basa Ekle\n");
        printf("2. Sona Ekle\n");
        printf("3. Araya Ekle\n");
        printf("4. Sil\n");
        printf("5. Goster\n");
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
            printf("Pozisyon gir (0-based): ");
            scanf("%d", &pos);
            printf("Deger gir: ");
            scanf("%d", &value);
            insertAtPosition(pos, value);
            break;

        case 4:
            printf("Silinecek pozisyon (0-based): ");
            scanf("%d", &pos);
            deleteAtPosition(pos);
            break;

        case 5:
            display();
            break;
        }
    } while (choice != 0);

    return 0;
}
