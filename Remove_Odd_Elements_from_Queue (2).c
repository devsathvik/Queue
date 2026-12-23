#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


typedef struct Node {
    int data;
    struct Node* next;
} Node;

void enqueue(Node** head, Node** tail, int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    if (*tail == NULL) {
        *head = newNode;
        *tail = newNode;
    } else {
        (*tail)->next = newNode;
        *tail = newNode;
    }
}

int dequeue(Node** head, Node** tail) {
    if (*head == NULL) {
        return -1;
    }
    int data = (*head)->data;
    Node* temp = *head;
    *head = (*head)->next;
    if (*head == NULL) {
        *tail = NULL;
    }
    free(temp);
    return data;
}

//===== Declare Local Variables / Functions here if required =====


int main() {
    int n;
    scanf("%d", &n);

    Node* head = NULL;
    Node* tail = NULL;

    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        enqueue(&head, &tail, val);
    }

    Node* tempHead = NULL;
    Node* tempTail = NULL;

    //===== Write Your Logic Here =====
    while(head != NULL){
        int val = dequeue(&head , &tail);
        if(val % 2 == 0){
            enqueue( &tempHead, &tempTail, val);
        }
    }

    if(tempHead == NULL){
        printf("Empty Queue");
    }

    int first = 1;
    while(tempHead != NULL){
        if(!first) printf(" ");
        printf("%d",dequeue(&tempHead,&tempTail));
        first = 0;
    }

    printf("\n");

}