
#include <stdio.h>
#include <stdbool.h>
// stack implementation using arrays
int MAX, top = -1;
int myStack[100];
// is empty
bool isEmpty() {
    if (top == -1)return true;
    else return false;
}
// is full
bool isFull() {
    if (top == MAX-1)return true;
    else return false;
}
// push function
void push(int value) {
    if (isFull()) printf("stack is full\n");
    else {
        top++;
        myStack[top] = value;

    }
}
// pop
int pop() {
    if (isEmpty()) printf("stack is empty\n");
    else {
        int val = myStack[top];
        top--;
        return val;
    }
}
// peek
int peek() {
    if (isEmpty()) {printf("stack is empty\n");return -1;}
    else return myStack[top];

}
//  display
void display() {
    if (isEmpty()) printf("stack is empty\n");
    else {
        printf("stack:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", myStack[i]);
        }
    }

    printf("\n");
}

int main(void) {
    int val, operation;
    printf("Enter the size of stack: ");
    scanf("%d", &MAX);
    while (operation != 5) {
        printf("Enter |1 to push|  |2 to pop|  |3 to peek| |4 to display| |5 to Exit|\n");
        scanf("%d", &operation);
        switch (operation) {
            case 1:
               printf("Enter the value to push: ");
               scanf("%d", &val);
               push(val);break;

            case 2:
                val = pop();
                if (!isEmpty()) {printf("Popped value: %d\n", val);}
                else printf("Stack is empty\n");
                break;


            case 3:
                val = peek();
            if (!isEmpty()) {printf("Peeked value: %d\n", val);}
            else printf("Stack is empty\n");
               break;
            case 4:
                display();break;
            case 5:
                printf("Exiting...\n");break;


        }

    }


    return 0;
}
