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

void delBefore(int input){
    struct Node *p = head->next;
    struct Node *ttmp = NULL;
    tmp = head;

    while(p->data != input){
        ttmp = tmp;
        tmp = p;
        p = p->next;
    }
    ttmp->next = p;
    p->prev = ttmp;
    free(tmp);
    iteration();
}


int main() {
    int n, i,input;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        createNode();
    }
    iteration();

    printf("Enter that data which is after that data which you want to delete: ");
    scanf("%d",&input);
    delBefore(input);
    
    return 0;
}
