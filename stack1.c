#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int item) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", item);
    } else {
        top++;
        stack[top] = item;
        printf("%d pushed to stack\n", item);
    }
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow! Cannot pop from empty stack\n");
        return -1; // Return an invalid value to indicate error
    } else {
        int item = stack[top];
        top--;
        printf("%d popped from stack\n", item);
        return item;
    }
}

int peek() {
    if (top == -1) {
        printf("Stack is empty\n");
        return -1; // Return an invalid value to indicate error
    } else {
        return stack[top];
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, item;
    
    while (1) {
        printf("\nStack Operations:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter the value to push: ");
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                item = pop();
                break;
            case 3:
                item = peek();
                if (item != -1) {
                    printf("Top element is: %d\n", item);
                }
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    
    return 0;
}