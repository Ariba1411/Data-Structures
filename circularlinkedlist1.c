#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*next;
};
struct node*create(struct node*head){
    struct node*temp=head;
    if (temp!=NULL){
while(temp->next!=NULL){
    temp=temp->next;
}
    }
    int choice=1;
    while(choice){
    struct node*newnode=malloc(sizeof(struct node));
    printf("Enter data:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    if(temp==NULL){
        head=temp=newnode;
    }
    else{
        temp->next=newnode;
        temp=newnode;
    }
    temp->next=head;
    printf("Do you want to continue(yes/no):");
    scanf("%d",&choice);
}
return head;
}
struct node*insert_at_beginning(struct node*head,int v){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
newnode->next=temp;
while(temp->next!=head){
temp=temp->next;
}
temp->next=newnode;
return newnode;
}
struct node *insert_at_end(struct node*head,int v){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
while(temp->next!=head){
temp=temp->next;
}
temp->next=newnode;
newnode->next=head;
return head;
}
struct node *insert_at_any_position(struct node*head,int v,int pos){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
int i=1;
while(i<pos-1){
    temp=temp->next;
    i++;
}
newnode->next=temp->next;
temp->next=newnode;
return head;
}
void display(struct node*head){
    struct node*temp=head;
    printf("The linked list is:");
do{
    printf("%d->",temp->data);
    temp=temp->next;
}while(temp!=head);
printf("%d\n",temp->data);
}
void check(struct node*head){
    struct node*temp=head;
    if(head==NULL){
        return;
    }
    while(temp->next!=head){
        temp=temp->next;
    }
    printf("%d\n",temp->next->data);
}
int main(){
    struct node *head=NULL;
    head=create(head);
    display(head);
    check(head);
    int v;
    printf("Enter number to be inserted:");
    scanf("%d",&v);
    int pos;
    printf("Enter position:");
    scanf("%d",&pos);
    head=insert_at_beginning(head,v);
    display(head);
    head=insert_at_end(head,v);
    display(head);
    head=insert_at_any_position(head,v,pos);
    display(head);
    return 0;
}