#include <stdio.h>

void tower(int n, char s, char d, char h){

    if(n==0)
        return;
    
    tower(n-1,s,d,h);
    printf("\n%c<->%c",s,d);
    tower(n-1,h,s,d);
}

int main() {
    int n;
    printf("Enter the number of disks: ");
    scanf("%d",&n);

    tower(n,'A','B','C');
    return 0;
} 