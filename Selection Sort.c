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
int main(){
    int n;
    printf("Enter index:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements:");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]);
    }
    selectionsort(n,a);
    printarray(n,a);
    return 0;
}