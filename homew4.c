#include <stdio.h>

#define MAX 100

int heap[MAX];
int size = 0;

// Swap fonksiyonu
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Max Heap'e ekleme
void insert(int value) {
    int i = size;
    heap[size++] = value;

    while (i != 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// Max Heapify
void maxHeapify(int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;

    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != i) {
        swap(&heap[i], &heap[largest]);
        maxHeapify(largest);
    }
}

// En büyük elemanı sil
void deleteMax() {
    if (size == 0) {
        printf("Heap bos!\n");
        return;
    }

    heap[0] = heap[--size];
    maxHeapify(0);
}

// Heap yazdır
void printHeap() {
    for (int i = 0; i < size; i++)
        printf("%d ", heap[i]);
    printf("\n");
}

int main() {
    insert(10);
    insert(30);
    insert(20);
    insert(5);

    printf("Max Heap: ");
    printHeap();

    deleteMax();
    printf("Silmeden sonra: ");
    printHeap();

    return 0;
}
