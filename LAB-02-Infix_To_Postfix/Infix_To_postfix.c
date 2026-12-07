#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char item) {
    if (top >= MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = item;
    }
}

char pop() {
    if (top < 0) {
        return -1;
    } else {
        return stack[top--];
    }
}

char peek() {
    if (top < 0) return -1;
    return stack[top];
}

// Function to return precedence of operators
int precedence(char symbol) {
    switch (symbol) {
        case '^':
            return 3;
        case '*':
        case '/':
            return 2;
        case '+':
        case '-':
            return 1;
        default:
            return 0;
    }
}

// Function to check if operator is right-associative
int isRightAssociative(char symbol) {
    if (symbol == '^') return 1;
    return 0;
}

void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, j = 0;
    char item;

    while ((item = infix[i++]) != '\0') {
        // If operand, add directly to output
        if (isalnum(item)) {
            postfix[j++] = item;
        }
        // If '(', push to stack
        else if (item == '(') {
            push(item);
        }
        // If ')', pop until '(' is found
        else if (item == ')') {
            while (top != -1 && peek() != '(') {
                postfix[j++] = pop();
            }
            pop(); // Discard '('
        }
        // If operator
        else {
            while (top != -1 && peek() != '(' &&
                   (precedence(peek()) > precedence(item) ||
                   (precedence(peek()) == precedence(item) && !isRightAssociative(item)))) {
                postfix[j++] = pop();
            }
            push(item);
        }
    }

    // Pop remaining operators from stack
    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0'; // Null-terminate string
}

int main() {
    char infix[MAX], postfix[MAX];

    printf("Enter Infix Expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Postfix Expression: %s\n", postfix);

    return 0;
}
