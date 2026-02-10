#include <stdio.h>

void enqueue();
void dequeue();
void traverse();
int queue[100], front = -1, rear = -1, n;

void main() {
    int ch;
    printf("Enter size of queue\n");
    scanf("%d", &n);

    do {
        printf("1. Enqueue\n2. Dequeue\n3. Traverse\n4. Exit\n");
        printf("Enter choice\n");
        scanf("%d", &ch);

        switch (ch) {
            case 1: enqueue();
                break;

            case 2: dequeue();
                break;

            case 3: traverse();
                break;

            case 4: printf("Exit\n");
                break;

            default: printf("Enter a valid choice\n");
        }
    } while (ch != 4);
}

void enqueue() {
    int x;
    printf("Enter the element to be inserted\n");
    scanf("%d", &x);

    if ((front == 0 && rear == n - 1) || (front == rear + 1)) {
        printf("Queue is full\n");
    } else {
        if (front == -1) {
            front = 0;
            rear = 0;
        } else if (rear == n - 1 && front != 0) {
            rear = 0;
        } else {
            rear = rear + 1;
        }
        queue[rear] = x;
    }
}

void dequeue() {
    int item;
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        item = queue[front];
        printf("Deleted element is: %d\n", item);
        if (front == rear) {
            front = -1;
            rear = -1;
        } else if (front == n - 1) {
            front = 0;
        } else {
            front = front + 1;
        }
    }
}

void traverse() {
    int i;
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        printf("Elements are:\n");
        if (rear >= front) {
            for (i = front; i <= rear; i++) {
                printf("%d ", queue[i]);
            }
        } else {
            for (i = front; i < n; i++) {
                printf("%d ", queue[i]);
            }
            for (i = 0; i <= rear; i++) {
                printf("%d ", queue[i]);
            }
        }
        printf("\n");
    }
}

