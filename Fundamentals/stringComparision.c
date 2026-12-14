#include <stdio.h>

int main(){
    char s1[100],s2[100];
    int i=0,j=0;

    printf("Enter the first string: ");
    scanf(" %[^\n]",s1);

    printf("Enter the second string: ");
    scanf(" %[^\n]",s2);

    while(s1[i]!='\0' && s2[j]!='\0' && s1[i]==s2[j]){
        i++;
    }

    if(s1[i]==s2[j]){
        printf("Both the strings are equal. \n");
    }
    else if(s1[i]>s2[j]){
        printf("String 1 is greater than string 2. \n");
    }
    else{
        printf("String 2 is greater than string 2. \n");
    }
    return 0;
}