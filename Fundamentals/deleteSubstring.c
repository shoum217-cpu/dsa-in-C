#include <stdio.h>
int main(){
    char str[100],res[100];
    int pos, count, i, k = 0;

    printf("Enter the main string: ");
    scanf(" %[^\n]", str);

    printf("Enter the position: ");
    scanf(" %d", pos);

    printf("Enter the number of characters: ");
    scanf("%d", &count);

    for(i=0;str[i]!='\0';i++){
        if(i<pos || i>=pos+count){
            res[k++]=str[i++];
        }
    }

    res[k]='\0';

    printf("Final after deleting: %s",res);
    return 0;
}