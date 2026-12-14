#include <stdio.h>

void selectionSort(int arr[], int n){
    int i, j, minIndex, temp;

    for(i=0;i<n-1;i++){
        minIndex=i;

        for(j=i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[minIndex];
        arr[minIndex]=temp;
    }
}

int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);

    int arr[n];

    printf("Enter the elements: \n");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    selectionSort(arr,n);

    printf("The sorted array will be: \n");

    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }

    return 0;
}