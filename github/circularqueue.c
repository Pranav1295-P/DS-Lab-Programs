
#include <stdio.h>
#include <stdbool.h>

#define MAX 3

int cq[MAX];
int front = -1;
int rear = -1;

void insertq(int element) {

    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    cq[rear] = element;
    printf("Element inserted: %d\n", element);
}

int deleteq() {

    if (front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }

    int element = cq[front];

    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % MAX;
    }

    return element;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    int i = front;

    while (1) {
        printf("%d ", cq[i]);

        if (i == rear) {
            break;
        }

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main() {
    int choice, element, deletedel;

    while (true) {
        printf("\nEnter the operation to execute\n");
        printf("1. Insertion\n");
        printf("2. Deletion\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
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

    return 0;
}
