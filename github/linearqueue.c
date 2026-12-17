
#include <stdio.h>
#include <stdbool.h>

#define MAX 5

int q[MAX];
int front = -1;
int rear = -1;

void insertq(int element) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1 && rear == -1) {
        front = 0;
        rear = 0;
    } else {
        rear++;
    }

    q[rear] = element;
    printf("Element inserted: %d\n", element);
}

int deleteq() {
    if (front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }

    int deletedel = q[front];

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front++;
    }

    return deletedel;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", q[i]);
    }
    printf("\n");
}

int main() {
    int choice, element, deletedel;

    while (true) {
        printf("Enter the operation to execute\n");
        printf("1. Insertion\n");
        printf("2. Deletion\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &element);
                insertq(element);
                break;

            case 2:
                deletedel = deleteq();
                if (deletedel != -1) {
                    printf("Element deleted: %d\n", deletedel);
                }
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Enter a valid choice\n");
        }
    }
}
