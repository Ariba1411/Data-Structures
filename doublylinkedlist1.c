#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*next;
struct node*prev;
};
struct node*create(struct node*head){
    int choice=1;
    struct node*temp=head;
    if(temp!=NULL){
    while(temp->next!=NULL){
        temp=temp->next;
    }
}
while(choice){
    struct node*newnode=malloc(sizeof(struct node));
    printf("Enter data:");
    scanf("%d",&newnode->data);
    newnode->next=NULL;
    newnode->prev=NULL;
    if(head==NULL){
        head=temp=newnode;
    }
    else{
        newnode->prev=temp;
        temp->next=newnode;
        temp=newnode;
    }
    printf("Do you want to continue:yes or no(0/1):");
    scanf("%d",&choice);
}
return head;
}
void display(struct node*head){
      struct node*temp=head;
while(temp!=NULL){
    printf("%d <->",temp->data);
    temp=temp->next;
}
printf("NULL\n");
}
struct node*insert_at_beginning(struct node*head,int v){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
newnode->prev=NULL;
newnode->next=temp;
if(temp!=NULL){
temp->prev=newnode;
}
return newnode;
}
struct node*insert_at_end(struct node*head,int v){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
newnode->next=NULL;
while(temp->next!=NULL){
temp=temp->next;
}
temp->next=newnode;
newnode->prev=temp;
return head;
}
struct node*insert_at_any_pos(struct node*head,int v,int pos){
struct node*temp=head;
struct node*newnode=malloc(sizeof(struct node));
newnode->data=v;
int i=1;
while(i<pos-1){
    temp=temp->next;
    i++;
}
newnode->prev=temp;
newnode->next=temp->next;
if(temp->next!=NULL){
temp->next->prev=newnode;
}
temp->next=newnode;
return head;
}
int main(){
struct node*head=NULL;
head=create(head);
display(head);
int v;
printf("Enter number:");
scanf("%d",&v);
head=insert_at_beginning(head,v);
display(head);
head=insert_at_end(head,v);
display(head);
int pos;
printf("Enter position:");
scanf("%d",&pos);
head=insert_at_any_pos(head,v,pos);
display(head);
return 0;
}
