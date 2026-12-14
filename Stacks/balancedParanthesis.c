#include<stdio.h>
#include<string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch){
    stack[++top]=ch;
}

char pop(){
    return stack[top--];
}

int isMatchingPair(char open, char close){
    if((open=='(' && close == ')') || (open=='(' && close == ')') || (open=='(' && close == ')')){
        return 1;
    }
    return 0;
}

int isBalanced(char exp[]){
    char ch;
    int i;

    top=-1; //start with an empty stack
    for(i=0;exp[i]!='\0';i++){
        ch=exp[i];

        if(ch=='(' || ch == '{' || ch == '['){
            push(ch);
        }

        else if(ch == ')' || ch=='}' || ch==']'){
            if(top==-1)
            return 0;

            if(!isMatchingPair(pop(),ch))
            return 0;
        }
    }

    return top == -1;
}

int main(){
    char exp[MAX];

    printf("Enter the expression: ");
    scanf("%s",exp);

    if(isBalanced(exp))
    printf("Balanced Paranthesis ");

    else
    printf("Not balanced");
}

