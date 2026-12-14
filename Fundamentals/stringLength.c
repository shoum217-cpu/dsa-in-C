#include <stdio.h>

int main(){
    char str[100];
    int i=0;

    printf("Enter the string: ");
    scanf(" %[^\n]",str);

    while(str[i]!='\0')
    i++;

    printf("\nLength of the string is: %d",i);

    return 0;
}