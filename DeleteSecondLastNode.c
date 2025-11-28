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
        printf("\nList is empty\n");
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

void deleteLastNode(){
    struct Node *prev = NULL;
    tmp = head;
    if(head == NULL){
        printf("\nList is empty\n");
        return;
    }
    while(tmp->next != NULL){
        prev = tmp;
        tmp = tmp->next;
    }
    prev->next = NULL;
}

void deleteSecondLastNode(){
    struct Node *prev = NULL;
    tmp = head;
    if(head == NULL){
        printf("\nList is empty\n");
        return;
    }
    while(tmp->next->next != NULL){
        prev = tmp;
        tmp = tmp->next;
    }
    prev->next = tmp->next;
    tmp->next = NULL;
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

    printf("Now deleting last node\n");
    deleteLastNode();
    iterate();

    printf("Now deleting second last node\n");
    deleteSecondLastNode();
    iterate();

    return 0;
}