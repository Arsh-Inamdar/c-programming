#include <stdio.h>

struct Node {
    int data;
    struct Node *next;
};

int main(void) {
    struct Node first;
    struct Node second;

    first.data = 10;
    first.next = &second;

    second.data = 20;
    second.next = NULL;

    printf("First Node: %d\n", first.data);
    printf("Second Node: %d\n", first.next->data);
    printf("End of list: %s\n",
           first.next->next == NULL ? "NULL" : "Not NULL");

    return 0;
}
