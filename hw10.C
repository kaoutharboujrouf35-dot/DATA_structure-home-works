#include <stdio.h>

#define MAX 100

int tree[MAX];
int size = 0;

/* ---------- Tree'ye eleman ekleme ---------- */
void insert(int value) {
    if (size >= MAX) {
        printf("Tree dolu!\n");
        return;
    }

    tree[size] = value;
    size++;
}

/* ---------- Tree'yi yazdir (Level Order) ---------- */
void display() {
    if (size == 0) {
        printf("Tree bos!\n");
        return;
    }

    printf("Tree (Level Order): ");
    for (int i = 0; i < size; i++) {
        printf("%d ", tree[i]);
    }
    printf("\n");
}

/* ---------- Parent-Child iliskilerini goster ---------- */
void showRelations() {
    for (int i = 0; i < size; i++) {
        printf("Parent: %d", tree[i]);

        if (2*i + 1 < size)
            printf(" | Left: %d", tree[2*i + 1]);

        if (2*i + 2 < size)
            printf(" | Right: %d", tree[2*i + 2]);

        printf("\n");
    }
}

int main() {
    int n, value;

    printf("Kac eleman eklenecek: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Eleman %d: ", i + 1);
        scanf("%d", &value);
        insert(value);
    }

    display();

    printf("\nParent - Child Iliskileri:\n");
    showRelations();

    return 0;
}
