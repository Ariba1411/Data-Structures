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
    return 0;
}