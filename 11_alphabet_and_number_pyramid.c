/*
Question 11: Pattern Printing Using Alphabets
Print a centered alphabet pyramid. The supplied question-bank image also
shows a centered number pyramid alongside it, so both are printed.
*/
#include <stdio.h>
int main(void){
    int n,i,j;
    printf("Enter number of rows (1 to 26): ");
    if(scanf("%d",&n)!=1||n<1||n>26){printf("Enter rows from 1 to 26.\n");return 1;}
    printf("\nAlphabet pyramid\t\tNumber pyramid\n");
    for(i=1;i<=n;i++){
        for(j=0;j<n-i;j++)printf(" ");
        for(j=0;j<i;j++)printf("%c",'A'+j);
        for(j=i-2;j>=0;j--)printf("%c",'A'+j);
        printf("\t\t");
        for(j=0;j<n-i;j++)printf(" ");
        for(j=1;j<=i;j++)printf("%d",j);
        for(j=i-1;j>=1;j--)printf("%d",j);
        printf("\n");
    }
    return 0;
}
