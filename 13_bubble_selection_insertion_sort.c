/*
Question 13: Sorting Algorithms
Sort the entered product prices using bubble sort, selection sort and insertion sort.
Each algorithm works on a separate copy of the original array.
*/
#include <stdio.h>
#define MAX 100
void printArray(int a[],int n){int i;for(i=0;i<n;i++)printf("%d ",a[i]);printf("\n");}
void bubbleSort(int a[],int n){int i,j,t;for(i=0;i<n-1;i++)for(j=0;j<n-1-i;j++)if(a[j]>a[j+1]){t=a[j];a[j]=a[j+1];a[j+1]=t;}}
void selectionSort(int a[],int n){int i,j,min,t;for(i=0;i<n-1;i++){min=i;for(j=i+1;j<n;j++)if(a[j]<a[min])min=j;t=a[i];a[i]=a[min];a[min]=t;}}
void insertionSort(int a[],int n){int i,j,key;for(i=1;i<n;i++){key=a[i];j=i-1;while(j>=0&&a[j]>key){a[j+1]=a[j];j--;}a[j+1]=key;}}
int main(void){
    int original[MAX],a[MAX],b[MAX],c[MAX],n,i;
    printf("Number of product prices (1-%d): ",MAX);scanf("%d",&n);
    if(n<1||n>MAX){printf("Invalid size.\n");return 1;}
    for(i=0;i<n;i++){printf("Price %d: ",i+1);scanf("%d",&original[i]);}
    for(i=0;i<n;i++)a[i]=b[i]=c[i]=original[i];
    bubbleSort(a,n);selectionSort(b,n);insertionSort(c,n);
    printf("\nBubble sort: ");printArray(a,n);
    printf("Selection sort: ");printArray(b,n);
    printf("Insertion sort: ");printArray(c,n);
    return 0;
}
