
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

// linked list full implementation

// node creation
struct node {
    int data;
    struct node *next;
};

// display the list
void display(struct node* head) {
    struct node* temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("The list: ");

    while (temp != NULL) {
        printf("[ %d ] -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// node insertion at the end
struct node* insert_at_end(struct node* head, int data) {
    struct node* newNode = malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return head;
    }

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        return newNode;
    }

    struct node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;

    return head;
}

// insert node at beginning
struct node* insert_at_start(struct node* head, int data) {
    struct node* newNode = malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return head;
    }

    newNode->data = data;
    newNode->next = head;
    head = newNode;

    return head;
}

// insert at certain position
struct node* insert_at_position(struct node* head, int data, int pos) {

    if (pos < 1) {
        printf("Invalid position\n");
        return head;
    }

    else if (pos == 1) {
        return insert_at_start(head, data);
    }

    else {
        struct node* newNode = malloc(sizeof(struct node));

        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            return head;
        }

        newNode->data = data;
        newNode->next = NULL;

        struct node* temp = head;

        for (int i = 1; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) {
            printf("Invalid position\n");
            free(newNode);
            return head;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    return head;
}

// deletion of the first node
struct node* delete_first(struct node* head) {

    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    else {
        struct node* temp = head;
        head = head->next;
        free(temp);

        return head;
    }
}

// delete the last node
struct node* delete_last(struct node* head) {

    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    else if (head->next == NULL) {
        free(head);
        return NULL;
    }

    else {
        struct node* temp = head;

        while (temp->next->next != NULL) {
            temp = temp->next;
        }

        free(temp->next);
        temp->next = NULL;
    }

    return head;
}

// delete at position
struct node* delete_at_position(struct node* head, int pos) {

    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    if (pos < 1) {
        printf("Invalid position\n");
        return head;
    }

    else if (pos == 1) {
        return delete_first(head);
    }

    else {
        struct node* prev = head;
        struct node* current = head;

        for (int i = 1; i < pos && current != NULL; i++) {
            prev = current;
            current = current->next;
        }

        if (current == NULL) {
            printf("Invalid position\n");
            return head;
        }

        prev->next = current->next;
        free(current);

        return head;
    }
}

// count list nodes
void count(struct node* head) {

    int ctr = 0;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    else {
        struct node* temp = head;

        while (temp != NULL) {
            ctr++;
            temp = temp->next;
        }

        printf("Number of nodes: %d\n", ctr);
    }
}

// reversing a list
struct node* reverse(struct node* head) {

    if (head == NULL) {
        printf("List is empty\n");
        return NULL;
    }

    else {
        struct node *curr = head, *prev = NULL, *next_node = NULL;

        while (curr != NULL) {
            next_node = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next_node;
        }

        return prev;
    }
}

// Free the entire list
void free_list(struct node **head) {

    struct node *temp;

    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main(void) {

    struct node *head = NULL;

    // user control
    int choice, data, pos;

    do {
        printf("\n========== LINKED LIST MENU ==========\n");
        printf("1. Display the list\n");
        printf("2. Insert at the beginning\n");
        printf("3. Insert at the end\n");
        printf("4. Insert at a certain position\n");
        printf("5. Delete the first node\n");
        printf("6. Delete the last node\n");
        printf("7. Delete at a certain position\n");
        printf("8. Count nodes\n");
        printf("9. Reverse the list\n");
        printf("10. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            break;
        }

        switch (choice) {

            case 1:
                display(head);
                break;

            case 2:
                printf("Enter the data: ");
                scanf("%d", &data);

                head = insert_at_start(head, data);
                break;

            case 3:
                printf("Enter the data: ");
                scanf("%d", &data);

                head = insert_at_end(head, data);
                break;

            case 4:
                printf("Enter the data: ");
                scanf("%d", &data);

                printf("Enter the position: ");
                scanf("%d", &pos);

                head = insert_at_position(head, data, pos);
                break;

            case 5:
                head = delete_first(head);
                break;

            case 6:
                head = delete_last(head);
                break;

            case 7:
                printf("Enter the position to delete: ");
                scanf("%d", &pos);

                head = delete_at_position(head, pos);
                break;

            case 8:
                count(head);
                break;

            case 9:
                head = reverse(head);
                printf("List reversed successfully!\n");
                break;

            case 10:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 10);

    free_list(&head);

    return 0;
}
