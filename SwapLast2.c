#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;
struct Node *newNode;
struct Node *tmp;

void createNode() {
    newNode = (struct Node*)malloc(sizeof(struct Node));
    printf("Enter data to insert in node: ");
    scanf("%d", &newNode->data);
    newNode->prev = NULL;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        tmp = head;
        while (tmp->next != NULL) {
            tmp = tmp->next;
        }
        tmp->next = newNode;
        newNode->prev = tmp;  
    }
}

void iteration() {
    tmp = head;
    printf("\nNodes are:\n");
    while (tmp != NULL) {
        printf("--%d--\n", tmp->data);
        tmp = tmp->next;
    }
}

void swapLast2(){
    struct Node *p = NULL;
    struct Node *tmp = head;
    struct Node *ttmp = head->next;
    while(ttmp->next != NULL){
        p = tmp;
        tmp = ttmp;
        ttmp = ttmp->next;
    }
    p->next = ttmp;
    ttmp->prev = p;
    tmp->next = NULL;
    ttmp->next = tmp;
    tmp->prev = ttmp;
    iteration();
}


int main() {
    int n, i,dat;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        createNode();
    }
    iteration();

    swapLast2();

    
    return 0;
}
