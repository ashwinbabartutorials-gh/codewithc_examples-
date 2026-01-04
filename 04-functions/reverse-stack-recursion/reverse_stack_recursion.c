/**
 * C Program to Reverse a Stack Using Recursion
 */

#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int data) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = data;
}

int pop() {
    if (top < 0) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack[top--];
}

int isEmpty() {
    return top < 0;
}

void insertAtBottom(int item) {
    if (isEmpty()) {
        push(item);
    } else {
        int temp = pop();
        insertAtBottom(item);
        push(temp);
    }
}

void reverse() {
    if (!isEmpty()) {
        int temp = pop();
        reverse();
        insertAtBottom(temp);
    }
}

void printStack() {
    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    push(1);
    push(2);
    push(3);
    push(4);
    push(5);

    printf("Original ");
    printStack();

    reverse();

    printf("Reversed ");
    printStack();

    return 0;
}
