#include <stdio.h>

int binarySearch(int arr[], int size, int element){
    int low, mid, high;

    low = 0;
    high = size-1;

    while(low<=high){
        mid = (low+high)/2;
        if(arr[mid]==element){
            return mid;
        }
        else if(arr[mid]<element){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return -1; 
    //-1 indicates agar element nhi mila then return -1, its basically used when our desired restult isn't happening
}

int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d",&n);

     int arr[n];
    for (int i = 0; i <n; i++)
    {
        if (i == 0)
        {
            printf("\nEnter the %dst element: ", i+1);
            scanf("%d", &arr[i]);
        }
        else if (i == 1)
        {
            printf("\nEnter the %dnd element: ", i+1);
            scanf("%d", &arr[i]);
        }
        else if (i == 2)
        {
            printf("\nEnter the %drd element: ", i+1);
            scanf("%d", &arr[i]);
        }
        else
        {
            printf("\nEnter the %dth element: ", i+1);
            scanf("%d", &arr[i]);
        }
    }

    printf("\nYour required array would be: ");
    for (int i = 0; i < n; i++)
    {
        printf("\t%d\t", arr[i]);
    }

    int element;
    printf("\nEnter the element you want to search: ");
    scanf("%d",&element);

    int searchIndex = binarySearch(arr, n, element);

    printf("The element %d found at position %d",element, searchIndex);

    return 0;
}