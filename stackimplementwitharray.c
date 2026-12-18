#include<stdio.h>
#define N 5
int stack[N];
int top=-1;
void push(int x){
    if(top==N-1){
printf("Stack is full\n");
    }
    else{
       top++;
       stack[top]=x; 
    }
}
void pop(){
    if(top==-1){
        printf("Stack is empty\n");
    }
    else{
        int item=stack[top];//stores top
        top--;
        printf("Deleted number from the stack is:%d\n",item);
    }
}
void peek(){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        printf("The top element of the stack is:%d\n",stack[top]);
    }
}
void display(){
    if(top==-1){
        printf("Stack is empty\n");
    }
    else{
    printf("The stack is:\n");
    for(int i=top;i>=0;i--){
        printf("%d\n",stack[i]);
    }
}
}
int main(){
    push(2);
    push(3);
    push(4);
    push(5);
    display();
    pop();
    display();
    peek();
    return 0;
}
