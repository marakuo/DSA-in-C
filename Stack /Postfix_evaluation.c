// postfix  => infex  note that the sanning direction if L => R
#include <stdio.h>
#include <ctype.h>
#define MAX 50
int stack[MAX];
int top = -1;
void push(int element) {
    if (top == MAX -1){printf("stack is full\n");return;}
    else {

        stack[top++] = element;
    }
}
int pop() {
    if (top ==-1){printf("stack is empty\n");return 0;}
    else return stack[--top];
}

int evaluatePostfix(char* expr)  {
    for (int i =0; expr[i]; i++) { // shortcut for => for (i = 0; expr[i] != '\0'; i++)
        if (isdigit(expr[i])) {
            push(expr[i] - '0');
        }
        else {
            int op2 = pop(); // first popped 
            int op1 = pop(); // second popped 
            switch (expr[i]) {
                case '+':push(op1 + op2);break;
                case '-':push(op1 - op2);break;
                case '*':push(op1 * op2);break;
                case '/':push(op1 / op2);break;
            }
        }
    }
    return pop();


}

int main(void) {
    char expr[MAX] = "382/+5-";
    printf("Postfix: %s\n", expr);
    printf("Result: %d\n", evaluatePostfix(expr));



    return 0;
}
