#include <stdio.h>
#include <ctype.h>
#define MAX 100

int stack[MAX];
int top = -1;

// push
void push(int x) {
    stack[++top] = x;
}

// pop
int pop() {
    return stack[top--];
}

int main() {
    char postfix[MAX];
    int i = 0;

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    while (postfix[i] != '\0') {

        // if operand (digit)
        if (isdigit(postfix[i])) {
            push(postfix[i] - '0');   // convert char to int
        }

        // if operator
        else {
            int val2 = pop();
            int val1 = pop();

            switch (postfix[i]) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }

        i++;
    }

    printf("Result = %d\n", stack[top]);
    printf("Lab 1c : Samriddhi Gautam : BIT28\n");
    return 0;
}