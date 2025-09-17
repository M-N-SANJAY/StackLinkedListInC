#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* next;
};

struct node* createnode(int data){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
    
}
struct node* push(struct node* head){
    int data;
    printf("\nEnter the data to be added to the stack:");
    scanf("%d",&data);
    struct node* newnode=createnode(data);
    newnode->next=head;
    return newnode;
    
}

int pop(struct node* head){
    int pop;
    if(head==NULL){
        return -1;
    }
    pop=head->data;
    head=head->next;
    return pop;
}
int peek(struct node* head){
    return head->data;
}


int main() {
    
    int choice;
    struct node* head=NULL;
    printf("1.Push\n2.Pop\n3.Peek\n4.Exit");
    while(1){
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                struct node* head=push(head);
                printf("\nData pushed successfully");
                break;
            case 2:
                printf("%d",pop(head));
                printf("\nData popped successfully");
                break;
            case 3:
                printf("%d",peek(head));
                printf("\nPeek operation success");
                break;
            case 4:
                 printf("\nProgram exitted");
                 break;
            default:
                printf("\nWrong choice");
                continue;
        }
    }
    return 0;
}
