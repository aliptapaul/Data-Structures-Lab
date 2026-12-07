#include <stdio.h>
#define MAX  50

int Queue[MAX], front = 0, rear = 0;

void EnQueue(int);
int DeQueue();
void Display();

int main (){
    int flag = 1;
    printf("Queue System\n");
    while (flag) {
        printf("Queue Menu\n");
        printf("1 EnQueue\n");
        printf("2 DeQueue\n");
        printf("3 Display\n");
        int choice ;
        printf("Enter Choice\n");
        scanf("%d", &choice);
        int x;
        switch (choice) {
        case 1:

            printf("Enter element\n");
            scanf("%d", &x);
            EnQueue(x);
            break;

        case 2:
            x = DeQueue();
            printf("DeQueued element = %d\n", x);
            break;
        case 3:
            Display();
            break;

        default:
            printf("Invalid choice\n");
            flag = 0;
        }

    }
    return 0;
}

void EnQueue(ele) {
    if (rear == MAX-1)    printf("Queue Overflow");
    else Queue[rear++] = ele;

}

int DeQueue() {
    if (front == rear) printf("Queue Underflow");
    else {
        int x = Queue[front];
        Queue[front++] = 0;
        return x;
        }
}

void Display() {
    if (front == rear) printf("Queue is empty");
    else {
        printf("Queue from rear to front\n");
        for (int i = rear-1; i>= front; i--) printf("%d ",Queue[i]);
        printf("\n");
    }
}
