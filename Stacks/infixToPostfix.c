#include <stdio.h>
#include<ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

char peek(){
    return stack[top];
}

int precedence(char ch){
    if(ch=='^'){
        return 3;
    }
    if(ch=='%' || ch=='/' || ch=='*'){
        return 2;
    }
    if(ch=='+' || ch=='-'){
        return 1;
    }
    return 0;
}

void infixToPostfix(char infix[]){
    int i;
    char ch;

    for(i=0;infix[i]!='\0';i++){
        ch=infix[i];

        if(isalnum(ch)){
            printf("%c",ch);
        }

        else if(ch=='('){
            push (ch);
        }

        else if(ch==')'){
            while(top!=-1 && peek()!='('){
                printf("%c",pop());
            }
            pop();
        }

        else{
            while(top!=-1 && peek()!='(' && precedence(peek())>=precedence(ch)){
                printf("%c",pop());
            }
            push(ch);
        }

    }
        while(top!=-1){
            printf("%c",pop());
        }
    
}

int main(){
    char infix[MAX];

    printf("Enter the infix expression: ");
    scanf("%s",infix);

    printf("\nPostfix Expression is: ");

    infixToPostfix(infix);
    
    return 0;
}