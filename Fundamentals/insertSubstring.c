#include <stdio.h>

int main()
{
    char str[100], sub[50], res[200];
    int pos, i = 0, j = 0, k = 0;

    printf("Enter the main string: ");
    scanf(" %[^\n]", str);
    printf("Enter the substring: ");
    scanf(" %[^\n]", sub);
    printf("Enter position: ");
    scanf("%d", &pos);

    while (i < pos && str[i] != '\0')   // part before the position
        res[k++] = str[i++];

    while (sub[j] != '\0')              // the substring
        res[k++] = sub[j++];

    while (str[i] != '\0')              // the remaining part
        res[k++] = str[i++];

    res[k] = '\0';

    printf("String after insertion: %s\n", res);
    return 0;
}