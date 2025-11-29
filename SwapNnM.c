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

void swapN_M(int data1 , int data2){
    tmp = head;
    struct Node *p1,*p2,*ttmp = head;
    while(tmp->data != data1){
        p1 = tmp;
        tmp = tmp->next;
    }
    while(ttmp->data != data2){
        p2 = ttmp;
        ttmp = ttmp->next;
    }
    p1->next = ttmp;
    ttmp->prev = p1;
    tmp->next = p2;
    p2->prev = tmp;
    tmp->prev = ttmp;
    ttmp->next = tmp;
    iteration();
}


int main() {
    int n, i,data1,data2;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        createNode();
    }
    iteration();
    printf("Enter the two data which you want to swap: ");
    scanf("%d%d",&data1,&data2);
    swapN_M(data1 , data2);

    //INCOMPLETE

    
    return 0;
}
