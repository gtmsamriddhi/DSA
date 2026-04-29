#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop()        { return stack[top--]; }
char peek()       { return stack[top]; }
int  empty()      { return top == -1; }

int precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^')             return 3;
    return 0;
}

void infix_to_postfix(char *infix, char *postfix) {
    int i = 0, j = 0;

    while (infix[i] != '\0') {
        char c = infix[i];

        if (isalnum(c)) {
            postfix[j++] = c;
        }
        else if (c == '(') {
            push(c);
        }
        else if (c == ')') {
            while (!empty() && peek() != '(')
                postfix[j++] = pop();
            pop();  
        }
        else {
            while (!empty() && precedence(peek()) >= precedence(c))
                postfix[j++] = pop();
            push(c);
        }

        i++;
    }

    while (!empty())
        postfix[j++] = pop();

    postfix[j] = '\0';
}

int main() {
    char infix[MAX], postfix[MAX];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    infix_to_postfix(infix, postfix);

    printf("Postfix expression : %s\n", postfix);
    printf("Lab 1b : Samriddhi Gautam : BIT28\n");
    return 0;
}