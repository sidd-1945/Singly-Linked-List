//swap nth and mth node
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;
struct Node *newNode;
struct Node *tmp;

void createNode() {
    newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter Record to be inserted in the node: ");
    scanf("%d", &newNode->data);
    newNode->next = NULL;

    if(head != NULL) {
        tmp = head;
        while(tmp->next != NULL) {
            tmp = tmp->next;
        }
        tmp->next = newNode;
    } else {
        head = newNode;
    }
}

void iterate() {
    tmp = head;
    while(tmp != NULL) {       
        printf("--%d--\n", tmp->data);
        tmp = tmp->next;
    }
}

void swapNodes(int x, int y) {
    struct Node *p1 = NULL, *c1 = head;
    struct Node *p2 = NULL, *c2 = head;

    if(x == y) return;

    while(c1 != NULL && c1->data != x) {
        p1 = c1;
        c1 = c1->next;
    }

    while(c2 != NULL && c2->data != y) {
        p2 = c2;
        c2 = c2->next;
    }

    if(c1 == NULL || c2 == NULL) {
        printf("One or both elements not found.\n");
        return;
    }

    if(p1 != NULL)
        p1->next = c2;
    else
        head = c2;

    if(p2 != NULL)
        p2->next = c1;
    else
        head = c1;

    tmp = c1->next;
    c1->next = c2->next;
    c2->next = tmp;
}

int main() {
    int n, i;
    int x, y;

    printf("Enter how many nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) { 
        createNode();
    }

    printf("\nLinked List before swap:\n");
    iterate();

    printf("\nEnter first node value to swap: ");
    scanf("%d", &x);
    printf("Enter second node value to swap: ");
    scanf("%d", &y);

    swapNodes(x, y);

    printf("\nLinked List after swap:\n");
    iterate();

    return 0;
}
