#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *getnode(int x) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory not available\n");
        exit(1);
    }
    newnode->data = x;
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}

/* a. Create a doubly linked list */
void create() {
    int n, i, x;
    struct node *newnode, *tail = head;

    // Move tail to the end if a list already exists
    if (tail != NULL) {
        while (tail->next != NULL) {
            tail = tail->next;
        }
    }

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &x);
        newnode = getnode(x);

        if (head == NULL) {
            head = tail = newnode;
        } else {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }
    printf("Doubly linked list created\n");
}

/* b. Insert a new node to the left of the node with given value */
void insertLeft() {
    int key, x;
    struct node *temp = head, *newnode;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value of the node to insert to its left: ");
    scanf("%d", &key);

    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Node %d not found\n", key);
        return;
    }

    printf("Enter the data for the new node: ");
    scanf("%d", &x);
    newnode = getnode(x);

    newnode->next = temp;
    newnode->prev = temp->prev;

    if (temp->prev != NULL) {
        temp->prev->next = newnode;
    } else {
        head = newnode; /* inserted before the first node */
    }
    temp->prev = newnode;

    printf("%d inserted to the left of %d\n", x, key);
}

/* c. Delete the node based on a specific value */
void deleteValue() {
    int key;
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Enter the value to be deleted: ");
    scanf("%d", &key);

    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Node %d not found\n", key);
        return;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next; /* deleting the first node */
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

    printf("The value being deleted is: %d\n", temp->data);
    free(temp);
}

/* d. Display the contents of the list */
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("List contents: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n----- DOUBLY LINKED LIST -----\n");
        printf("1. Create\n2. Insert to the left of a node\n");
        printf("3. Delete a node by value\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                create();
                break;
            case 2:
                insertLeft();
                break;
            case 3:
                deleteValue();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
