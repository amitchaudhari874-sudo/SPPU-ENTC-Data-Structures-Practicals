/*
Question 10: Pattern Printing Using Numbers
Print a right-angle number triangle and a centered diamond of stars.
The number of rows is entered by the user.
*/
#include <stdio.h>
int main(void){
    int n,i,j,spaces;
    printf("Enter number of rows: ");if(scanf("%d",&n)!=1||n<1||n>50){printf("Enter rows from 1 to 50.\n");return 1;}
    printf("\nNumber triangle\t\tDiamond pattern\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++)printf("%d",j);
        printf("\t\t");
        spaces=n-i;for(j=0;j<spaces;j++)printf(" ");
        for(j=0;j<2*i-1;j++)printf("*");
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
        printf("\t\t");
        spaces=n-i;for(j=0;j<spaces;j++)printf(" ");
        for(j=0;j<2*i-1;j++)printf("*");
        printf("\n");
    }
    return 0;
}
