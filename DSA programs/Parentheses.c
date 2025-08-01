#include <stdio.h>
#include <stdlib.h>

// Define a structure for a node in the linked list
typedef struct Node {
    char data;
    struct Node* next;
} Node;

// Function to create a new node
Node* newNode(char data) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->data = data;
    node->next = NULL;
    return node;
}

// Function to push a new node onto the stack
void push(Node** top, char data) {
    Node* node = newNode(data);
    node->next = *top;
    *top = node;
}

// Function to pop a node from the stack
char pop(Node** top) {
    if (*top == NULL) {
        return '\0'; // Return null character if stack is empty
    }
    Node* temp = *top;
    *top = (*top)->next;
    char popped = temp->data;
    free(temp);
    return popped;
}

// Function to check if the parentheses are balanced
int isValidParentheses(const char* expression) {
    Node* stack = NULL;
int i;
    for (i = 0; expression[i] != '\0'; i++) {
        if (expression[i] == '(' || expression[i] == '[' || expression[i] == '{') {
            push(&stack, expression[i]);
        } else if (expression[i] == ')' || expression[i] == ']' || expression[i] == '}') {
            if (stack == NULL) {
                return 0; // If closing parentheses encountered before any opening one, return false
            }
            char popped = pop(&stack);
            if ((expression[i] == ')' && popped != '(') ||
                (expression[i] == ']' && popped != '[') ||
                (expression[i] == '}' && popped != '{')) {
                return 0; // If closing parentheses doesn't match the corresponding opening one, return false
            }
        }
    }

    return stack == NULL; // If stack is empty at the end, return true
}

// Main function to test the implementation
int main() {
    const char* expression[100];
    printf("Enter a expression\n");
    scanf("%s",expression);
    if (isValidParentheses(expression)) {
        printf("The parentheses are balanced.\n");
    } else {
        printf("The parentheses are not balanced.\n");
    }
    return 0;
}
