#include<stdio.h>
void swap(int *a,int *b){
int temp=*a;
*a=*b;
*b=temp;
} 
void printarray(int n,int a[]){
printf("Sorted array:\n");
for(int i=0;i<n;i++){
printf("%d ",a[i]);
}
}
void insertionsort(int n,int a[]){
for(int i=1;i<n;i++){
int curr=a[i];
int prev=i-1;
while(prev>=0 && a[prev]>curr){
a[prev+1]=a[prev];
prev--;
}
a[prev+1]=curr;
}
}
int main(){
    int n;
    printf("Enter index:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements:");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    insertionsort(n,a);
    printarray(n,a);
    return 0;
}