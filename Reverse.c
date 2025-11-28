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

void reverse(){
    struct Node *previous = NULL;
    struct Node *current = head;
    struct Node *nextNode = NULL;

    while(current != head->next){
        nextNode = current->next;
        current->next = previous;
        previous = current;
        current = nextNode;
    }
    head = previous;
    printf("\nReverse of linked list is:\n");
    iterate();
}

int main() {
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) { 
        createNode();
    }
    iterate();
    printf("\n-----------------\n");
    reverse();

    return 0;
}