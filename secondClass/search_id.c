#include <stdio.h>
void main()
{
    // WAP to store n ids of staffs.
    // Search wheather any particular id is present in it or not.
    //  If present also dispaly its location.
    int id[100], n, search, id_found = 0, location;
    printf("Enter how many ids: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("Enter id of %d staff: ", i + 1);
        scanf("%d", &id[i]);
    }
    printf("Enter id to be searched: ");
    scanf("%d", &search);
    for (int i = 0; i < n; i++)
    {
        if (search == id[i])
        {
            id_found = 1;
            location = i;
            break;
        }
    }
    if (id_found)
    {
        printf("%d id was found in location id[%d]", search, location);
    }
    else
    {
        printf("%d id was not found !!!", search);
    }
}