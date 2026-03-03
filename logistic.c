#include <stdio.h>

int main() {
    int capacity;
    scanf("%d", &capacity);

    int queue[100], stack[100];
    int top = -1;

    for (int i = 0; i < capacity; i++) {
        scanf("%d", &queue[i]);
    }

    printf("Original queue: ");
    for (int i = 0; i < capacity; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");

    for (int i = 0; i < capacity; i++) {
        stack[++top] = queue[i];
    }

    for (int i = 0; i < capacity; i++) {
        queue[i] = stack[top--];
    }

    printf("Reversed queue: ");
    for (int i = 0; i < capacity; i++) {
        printf("%d ", queue[i]);
    }

    return 0;
}