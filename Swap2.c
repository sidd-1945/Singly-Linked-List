// Swapping last two nodes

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

void insert(int target,int newData){
    tmp = head;
    while(tmp != NULL && tmp->data != target){
        tmp = tmp->next;
    }
    while(tmp == NULL){
        printf("Value not found in that linked list\n");
        return;
    }
    newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = newData;
    newNode->next = tmp->next;
    tmp->next = newNode;

}

void deleteNode(delValue){
    struct Node *prev = NULL;
    if(head == NULL){
        printf("List is empty");
        return;
    }
    tmp = head;
    while(tmp->data != delValue){
        prev = tmp;
        tmp = tmp->next;
    }
    prev->next = tmp->next;
    tmp->next = NULL;
    
}

void swap1_2Node(){
    if(head == NULL){
        printf("List is empty");
        return;
    }else if(head->next == NULL){
        printf("List not have minimum 2 nodes");
        return;
    }
    struct Node *p = head;
    head = head->next;
    p->next = head->next;
    head->next = p;
}

void swapLast2Nodes(){
    if(head == NULL){
        printf("List is empty");
        return;
    }else if(head->next == NULL){
        printf("List not have minimum 2 nodes");
        return;
    }
    struct Node *ttmp = head->next;
    tmp = head;
    struct Node *p = ttmp->next;
    while(p->next != NULL){
        tmp = ttmp;
        ttmp = p;
        p = p->next;
    }
    tmp->next = p;
    p->next = ttmp;
    ttmp->next = NULL;
}


int main() {
    int n, i,target,newData,delValue;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i=0;i<n;i++) { 
        createNode();
    }
    iterate();

    printf("\nEnter the value after which you want to insert: ");
    scanf("%d", &target);

    printf("Enter the new data to insert: ");
    scanf("%d", &newData);
    insert(target,newData);
    iterate();

    printf("Enter data which you want to delete: ");
    scanf("%d",&delValue);
    deleteNode(delValue);
    iterate();

    printf("-------------------\n");

    swap1_2Node();
    printf("Swapping first and second node\n");
    iterate();

    printf("-------------------\n");

    swapLast2Nodes();
    printf("Swapping last two nodes\n");
    iterate();

    return 0;
}
