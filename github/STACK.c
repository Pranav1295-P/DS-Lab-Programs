#include <stdio.h>

#define SIZE 10

int s[SIZE];
int top = -1;

void push(int item) {
    if (top == SIZE - 1) {
        printf("Stack Overflow\n");

    }

    top++;
    s[top] = item;
}

int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }

    int itemdel = s[top];
    top--;

    return itemdel;
}

void display() {
    if (top == -1) {
        printf("Stack Empty\n");
        return;
    }

    printf("Stack elements:\n");

    for (int i = 0; i <= top; i++) {
        printf("%d\n", s[i]);
    }
}

int main() {
    int choice;
    int item;

    while (1) {
        printf("\nChoose option:\n");
        printf("1. Add\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("Any other key to exit\n");

        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter item: ");
            scanf("%d", &item);
            push(item);
        }
        else if (choice == 2) {
            item = pop();

            if (item != -1) {
                printf("Deleted item: %d\n", item);
            }
        }
        else if (choice == 3) {
            display();
        }
        else {
            break;
        }
    }

    return 0;
}
