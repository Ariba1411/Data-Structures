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
void bubblesort(int n,int a[]){
for(int i=0;i<n-1;i++){
for(int j=0;j<n-1-i;j++){
if(a[j]>a[j+1]){
swap(&a[j],&a[j+1]);
}
}
}
}
void selectionsort(int n,int a[]){
for(int i=0;i<n-1;i++){
int min=i;
for(int j=i+1;j<n;j++){
if(a[j]<a[min]){
min=j;
}
}
if(min!=i){
swap(&a[i],&a[min]);
}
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
    bubblesort(n,a);
    printarray(n,a);
    printf("\n");
    selectionsort(n,a);
    printarray(n,a);
    printf("\n");
    insertionsort(n,a);
    printarray(n,a);
    return 0;
}