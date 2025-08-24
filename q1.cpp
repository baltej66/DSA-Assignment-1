#include <stdio.h>

#define MAX 100

int arr[MAX], n = 0;   // global array and size

void create() {
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
}

void display() {
    if (n == 0) {
        printf("Array is empty\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void insert() {
    int pos, val;
    if (n == MAX) {
        printf("Array full!\n");
        return;
    }
    printf("Enter position (0-%d): ", n);
    scanf("%d", &pos);
    printf("Enter value: ");
    scanf("%d", &val);
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = val;
    n++;
}

void deleteElement() {
    int pos;
    if (n == 0) {
        printf("Array empty!\n");
        return;
    }
    printf("Enter position (0-%d): ", n - 1);
    scanf("%d", &pos);
    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;
}

void linearSearch() {
    int key, found = -1;
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = i;
            break;
        }
    }
    if (found != -1)
        printf("Element found at position %d\n", found);
    else
        printf("Element not found\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n----MENU----\n");
        printf("1.CREATE\n2.DISPLAY\n3.INSERT\n4.DELETE\n5.LINEAR SEARCH\n6.EXIT\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: create(); break;
            case 2: display(); break;
            case 3: insert(); break;
            case 4: deleteElement(); break;
            case 5: linearSearch(); break;
            case 6: return 0;
            default: printf("Invalid choice\n");
        }
    }
}