#include <stdio.h>

struct Node {
    int data;
    struct Node *next;
};

int main(void) {
    struct Node first = {10, NULL};
    struct Node second = {20, NULL};
    struct Node third = {30, NULL};

    first.next = &second;
    second.next = &third;

    struct Node *current = &first;

    printf("Linked List: ");

    while (current != NULL) {
        printf("%d", current->data);

        if (current->next != NULL) {
            printf(" -> ");
        }

        current = current->next;
    }

    printf(" -> NULL\n");

    return 0;
}
