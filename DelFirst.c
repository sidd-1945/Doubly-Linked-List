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

void delFirst(){
    tmp = head;
    head = tmp->next;
    head->prev = NULL;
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

    
    delFirst();
    
    return 0;
}
