#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements you want in the array: ");
    scanf("%d", &n);

    int arr[n];
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            printf("\nEnter the %dst element: ", i);
            scanf("%d", &arr[i]);
        }
        else if (i == 2)
        {
            printf("\nEnter the %dnd element: ", i);
            scanf("%d", &arr[i]);
        }
        else if (i == 3)
        {
            printf("\nEnter the %drd element: ", i);
            scanf("%d", &arr[i]);
        }
        else
        {
            printf("\nEnter the %dth element: ", i);
            scanf("%d", &arr[i]);
        }
    }

    printf("\nYour required array would be: ");
    for (int i = 1; i <= n; i++)
    {
        printf("\t%d\t", arr[i]);
    }

    int key;
    printf("\nEnter the key or element that you want to search: ");
    scanf("%d", &key);


    int found = 0;
    for (int i = 1; i <= n; i++)
    {
        if (arr[i] == key)
        {
            printf("Key found at position %d", i);

            found =  1;
            break;
        }
        
    }

    if(!found){
        printf("OOPS! The key is not present in the array");
    }

    return 0;
}