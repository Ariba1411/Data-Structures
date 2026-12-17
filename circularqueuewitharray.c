#include<stdio.h>
#define N 6
int queue[N];
int front=-1;
int rear=-1;
void enqueue(int x){
    if(front==-1 && rear==-1){
    front=rear=0;
    queue[rear]=x;
    }
    else if((rear+1)% N==front){
    printf("The queue is full");
    }
    else{
        rear=(rear+1)%N;
        queue[rear]=x;
    }
    }
void dequeue(){
    if(front==-1 && rear==-1){
        printf("The queue is empty");
    }
    else if(front==rear){
        front=rear=-1;
    }
    else{
    printf("Dequeued number:%d\n",queue[front]);
    front=(front+1)%N;
    }
}
void display(){
    if(front==-1 && rear==-1){
        printf("The queue is empty");
    }
    else{
    int i=front;
    printf("The queue is:");
    while(i!=rear){
    printf("%d\n",queue[i]);
    i=(i+1)%N;
    }    
    printf("%d\n",queue[rear]);
    }
}
void peek(){
        if(front==-1 && rear==-1){
        printf("The queue is empty");
    }
else{
    printf("The first element of queue is:%d",queue[front]);
}
}
int main(){
enqueue(10);
enqueue(20);
enqueue(30);
enqueue(40);
enqueue(50);
enqueue(60);
display();
dequeue();
dequeue();
dequeue();
display();
enqueue(70);
enqueue(80);
enqueue(90);
display();
return 0;
}