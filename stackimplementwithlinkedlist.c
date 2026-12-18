#include<stdio.h>
#include<stdlib.h>
struct node{
int data;
struct node*next;
};
struct node*top=0;
void push(int x){
struct node*newnode=malloc(sizeof(struct node));
newnode->data=x;
newnode->next=top;
top=newnode;
}
void pop(){
struct node*temp=top;
if(top==0){
    printf("The stack is empty\n");
}
else{
    printf("The popped element is:%d\n",top->data);
    top=top->next;
    free(temp);
}
}
void display(){
    struct node*temp=top;
if(top==0){
printf("Stack is empty\n");
}
else{
    printf("The stack is:\n");
    while(temp!=0){
        printf("%d \n",temp->data);
        temp=temp->next;
    }
}
}
void peek(){
    if(top==0){
        printf("the stack is empty\n");
    }
    else{
        printf("Top element of the stack is :%d\n",top->data);
    }
}
int main(){
push(2);
push(3);
push(4);
push(5);
push(6);
display();
peek();
push(7);
display();
pop();
pop();
pop();
display();
return 0;
}