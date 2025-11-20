#include <stdio.h>
#include <stdlib.h>

#define SIZE 10   // total size of array

int arr[SIZE];
int top1 = -1;       // top of Stack 1
int top2 = SIZE;     // top of Stack 2

// Function to push in Stack 1
void push1(int x) {
    if (top1 + 1 == top2)
        printf("Stack Overflow! No space left.\n");
    else {
        arr[++top1] = x;
        printf("Pushed %d in Stack 1\n", x);
    }
}

// Function to push in Stack 2
void push2(int x) {
    if (top1 + 1 == top2)
        printf("Stack Overflow! No space left.\n");
    else {
        arr[--top2] = x;
        printf("Pushed %d in Stack 2\n", x);
    }
}

// Function to pop from Stack 1
void pop1() {
    if (top1 == -1)
        printf("Stack 1 Underflow!\n");
    else
        printf("Popped %d from Stack 1\n", arr[top1--]);
}

// Function to pop from Stack 2
void pop2() {
    if (top2 == SIZE)
        printf("Stack 2 Underflow!\n");
    else
        printf("Popped %d from Stack 2\n", arr[top2++]);
}

// Display both stacks
void display() {
    int i;
    printf("\nStack 1: ");
    if (top1 == -1)
        printf("Empty");
    else {
        for (i = 0; i <= top1; i++)
            printf("%d ", arr[i]);
    }

    printf("\nStack 2: ");
    if (top2 == SIZE)
        printf("Empty");
    else {
        for (i = SIZE - 1; i >= top2; i--)
            printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Two Stacks Using One Array ---\n");
        printf("1. Push in Stack 1\n");
        printf("2. Pop from Stack 1\n");
        printf("3. Push in Stack 2\n");
        printf("4. Pop from Stack 2\n");
        printf("5. Display both stacks\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push in Stack 1: ");
                scanf("%d", &value);
                push1(value);
                break;
            case 2:
                pop1();
                break;
            case 3:
                printf("Enter value to push in Stack 2: ");
                scanf("%d", &value);
                push2(value);
                break;
            case 4:
                pop2();
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}
