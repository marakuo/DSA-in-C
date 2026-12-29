#include <stdio.h>
#include <stdbool.h>
#define MAX 5

int queue[MAX], front = -1, rear = -1;

// The queue is full when the slot after rear is front
bool isFull(void) {
    return front != -1 && (rear + 1) % MAX == front;
}

// The queue is empty when front is -1
bool isEmpty(void) {
    return front == -1;
}

// Add an element at the rear
void enqueue(int value) {
    if (isFull()) {
        printf("Queue Overflow\n");
        return;
    }
    if (isEmpty()) {            // first element
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    queue[rear] = value;
    printf("%d enqueued\n", value);
}

// Remove an element from the front
void dequeue(void) {
    if (isEmpty()) {
        printf("Queue Underflow\n");
        return;
    }
    printf("%d dequeued\n", queue[front]);
    if (front == rear) {        // it was the last element
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

// Display all elements from front to rear
void display(void) {
    if (isEmpty()) {
        printf("The queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main(void) {
    int choice, value;
    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;              // stop on non-numeric input
        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                if (scanf("%d", &value) != 1)
                    return 0;
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
