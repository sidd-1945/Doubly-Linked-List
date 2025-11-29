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
    printf("\nTraversal in forward direction:\n");
    while (tmp != NULL) {
        printf("--%d--\n", tmp->data);
        tmp = tmp->next;
    }
}

void delAfter(int input){
    struct Node *ttmp = head->next;
    tmp = head;
    while(tmp->data != input){
        tmp = ttmp;
        ttmp = ttmp->next;
    }
    tmp->next = ttmp->next;
    ttmp->next->prev = tmp;
    free(ttmp);
}


int main() {
    int n, i,del;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        createNode();
    }
    iteration();

    printf("delete data by entering its previous data: ");
    scanf("%d",&del);
    delAfter(del);
    iteration();

    return 0;
}
