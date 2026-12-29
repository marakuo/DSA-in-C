#include <stdio.h>
#include <ctype.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAX 5
int queue[MAX]; int front= -1, rear= -1;

// is full
bool isFull() {
    return (rear == MAX-1);
}
// is empty
bool isEmpty() {
    return (front == -1);
}
// enqueue add from rear
void enqueue(int item) {
    if (isFull()) {
        printf("Overflow\n");
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    queue[++rear] = item;
    printf("%d enqueued!\n", item);
}
void dequeue() {
    if (isEmpty()) {
        printf("underflow\n"); return;
    }
    printf("%d is dequeued\n", queue[front]);
    if (front == rear) {
        front =-1;
        rear =-1;
    }else {
        front +=1;
    }
}

void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");return;
    }else {
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }

}


int main(void) {
    int choice , val;
    while (1) {
        printf("1. Enqueue || 2. Dequeue || 3. Display || 4.exit\n");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("Enter item to enqueue: ");
            scanf("%d", &val);
            enqueue(val);break;
            case 2: dequeue();break;
            case 3: display();break;
            case 4: exit(0);break;
        }
    }












    return 0;
}
