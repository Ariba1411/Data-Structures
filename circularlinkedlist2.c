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
struct node*delete_at_beginning(struct node*head){
    struct node*temp=head;
    struct node*p=head;
    while(p->next!=head){
    p=p->next;
    }
    head=head->next;
    p->next=head;
    free(temp);
    return head;
}
struct node*delete_at_end(struct node*head){
struct node*temp=head;
struct node*p;
while(temp->next!=head){
    p=temp;
temp=temp->next;
}
p->next=head;
free(temp);
return head;
}
struct node*delete_at_any_position(struct node*head,int pos){
    struct node*temp=head;
    struct node*p;
    int i=1;
    while(i<pos){
        p=temp;
        temp=temp->next;
        i++;
    }
    p->next=temp->next;
    free(temp);
    return head;
}
void display(struct node *head){
    struct node*temp=head;
    if(head==NULL){
        return;
    }
do{
   printf("%d->", temp->data);
    temp=temp->next;
}while(temp!=head);
printf("%d\n",temp->data);
}
int main(){
    struct node*head=NULL;
    head=create(head);
    display(head);
    head=delete_at_beginning(head);
    display(head);
    head=delete_at_end(head);
    display(head);
    int pos;
    printf("Enter position:");
    scanf("%d",&pos);
    head=delete_at_any_position(head,pos);
    display(head);
    return 0;
}