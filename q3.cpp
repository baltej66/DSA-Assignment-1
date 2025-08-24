#include <stdio.h>

int main() {
    int i;
    int arr[5] = {1};
    for (i = 0; i < 5; i++)
        printf("%d", arr[i]);
    return 0;
}

/*
Explanation:
int arr[5] = {1}; 
→ This initializes arr[0] = 1 and the rest elements = 0.
So array = {1, 0, 0, 0, 0}

Loop prints all elements:
Output = 10000
*/