#include <stdio.h>
#include <ctype.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAX 5
int queue[MAX]; int front= -1, rear= -1;


// enqueue add from rear
void enqueue(int item) {
   if ((rear+1)%MAX == front) {
       printf("overflow\n");return;
   }
    if (front == -1) {
        rear =0; front =0;
    }else {
        rear = (rear +1)%MAX;
    }
    queue[rear] = item;
    printf("%d is enqueued\n",item);

}
void dequeue() {
    if (front == -1){printf("underflow\n"); return;}
    printf("%d is dequeued\n",queue[front]);
    if (front == rear) {
        rear = -1; front =-1;
    }
    else {
        front =(front +1)%MAX;
    }

}

void display() {
    if (front ==-1){printf("underflow\n");return;}
    else {
        int i = front;
        while(1) {
            printf("%d ",queue[i]);
            if (i == rear) break;
            i = (i+1)%MAX;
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
