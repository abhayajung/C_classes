#include <stdio.h>
#include <string.h>
void main()
{
    char name[100][100];
    int name_len[100], n, l = 0;
    printf("Enter how many names:");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter the name:");
        scanf("%s", name[i]);
        name_len[i] = strlen(name[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (name_len[i] > name_len[l])
        {
            l=i;
        }
    }
    printf("Longest name is %s",name[l]);
}

