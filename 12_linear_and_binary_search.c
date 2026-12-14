/*
Question 12: Searching Techniques
Accept integers, search using linear search, sort the array, then perform
binary search. Positions shown to the user start from 1.
*/
#include <stdio.h>
#define MAX 100
int main(void){
    int a[MAX],n,i,j,key,found=-1,temp,low,high,mid;
    printf("Number of elements (1-%d): ",MAX);scanf("%d",&n);
    if(n<1||n>MAX){printf("Invalid size.\n");return 1;}
    for(i=0;i<n;i++){printf("Element %d: ",i+1);scanf("%d",&a[i]);}
    printf("Enter key for linear search: ");scanf("%d",&key);
    for(i=0;i<n;i++)if(a[i]==key){found=i;break;}
    if(found>=0)printf("Linear search: %d found at position %d.\n",key,found+1);
    else printf("Linear search: %d not found.\n",key);
    for(i=0;i<n-1;i++)for(j=0;j<n-1-i;j++)if(a[j]>a[j+1]){temp=a[j];a[j]=a[j+1];a[j+1]=temp;}
    printf("Sorted array: ");for(i=0;i<n;i++)printf("%d ",a[i]);printf("\n");
    printf("Enter key for binary search: ");scanf("%d",&key);
    low=0;high=n-1;found=-1;
    while(low<=high){mid=low+(high-low)/2;if(a[mid]==key){found=mid;break;}else if(key<a[mid])high=mid-1;else low=mid+1;}
    if(found>=0)printf("Binary search: %d found at sorted position %d.\n",key,found+1);
    else printf("Binary search: %d not found.\n",key);
    return 0;
}
