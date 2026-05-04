/*Problem: Evaluate Postfix Expression - Implement using linked list with dynamic memory allocation.

Input:
- Postfix expression with operands and operators

Output:
- Print the integer result

Example:
Input:
2 3 1 * + 9 -

Output:
-4*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Push operation
struct Node* push(struct Node* top, int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;
    return newNode;
}

// Pop operation
struct Node* pop(struct Node* top, int* value) {
    if (top == NULL) return NULL;

    struct Node* temp = top;
    *value = temp->data;
    top = top->next;
    free(temp);
    return top;
}

// Evaluate postfix
int evaluatePostfix(char* expr) {
    struct Node* top = NULL;
    int i = 0;

    while (expr[i]) {
        // Skip spaces
        if (expr[i] == ' ') {
            i++;
            continue;
        }

        // If number (can be multi-digit)
        if (isdigit(expr[i])) {
            int num = 0;
            while (isdigit(expr[i])) {
                num = num * 10 + (expr[i] - '0');
                i++;
            }
            top = push(top, num);
        }
        // Operator
        else {
            int val1, val2;
            top = pop(top, &val2);
            top = pop(top, &val1);

            int result;
            switch (expr[i]) {
                case '+': result = val1 + val2; break;
                case '-': result = val1 - val2; break;
                case '*': result = val1 * val2; break;
                case '/': result = val1 / val2; break;
            }

            top = push(top, result);
            i++;
        }
    }

    int finalResult;
    top = pop(top, &finalResult);
    return finalResult;
}

int main() {
    char expr[100];

    // Read full line input
    fgets(expr, sizeof(expr), stdin);

    int result = evaluatePostfix(expr);
    printf("%d", result);

    return 0;
}