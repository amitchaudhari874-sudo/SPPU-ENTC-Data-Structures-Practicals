/*
Question 14: Balanced Parentheses Using Stack
Check whether (), {} and [] brackets are correctly balanced using an array stack.
*/
#include <stdio.h>
#include <string.h>
#define MAX 500
int matches(char open,char close){
    return (open=='('&&close==')')||(open=='{'&&close=='}')||(open=='['&&close==']');
}
int main(void){
    char expr[MAX],stack[MAX];int top=-1,i,balanced=1;
    printf("Enter an expression: ");
    if(!fgets(expr,sizeof expr,stdin))return 1;
    expr[strcspn(expr,"\n")]='\0';
    for(i=0;expr[i]!='\0';i++){
        char ch=expr[i];
        if(ch=='('||ch=='{'||ch=='['){
            if(top==MAX-1){balanced=0;break;}
            stack[++top]=ch;
        }else if(ch==')'||ch=='}'||ch==']'){
            if(top==-1||!matches(stack[top],ch)){balanced=0;break;}
            top--;
        }
    }
    if(top!=-1)balanced=0;
    if(balanced)printf("Balanced\n");else printf("Not balanced\n");
    return 0;
}
