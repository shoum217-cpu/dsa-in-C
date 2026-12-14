#include<stdio.h>
#include<stdlib.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch){
    stack[++top]=ch;
}

char pop(){
    return stack[top--];
}

char peek(){
    return stack[top];
}

int hasDuplicateParenthesis(char exp[]){
    int i;
    char ch;

    for(i=0;exp[i]!='\0';i++){
        ch=exp[i];

        if(ch=='('){
            push(ch);
        }

        else if(ch==')'){
            if(top==-1)
            return 0;

            if(peek()=='(')
            return 1;

            while(top!=-1 && peek()!='(')
            pop();

            if(top!=-1)
            pop();
        }

        else{
            push(ch);
        }
    }

    return 0;
}

int main(){
    char exp[MAX];

    printf("Enter the expression: ");
    scanf("%s",exp);

    if(hasDuplicateParenthesis(exp))
    printf("Duplicate Parenthesis found!!");

    else
    printf("No duplicate parenthesis");

    return 0;
}