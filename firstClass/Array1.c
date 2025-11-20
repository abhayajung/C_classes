// #include <stdio.h>
// int main()
// {
//     int n, marks[50];
//     printf("Enter the number of students:  ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         printf("Enter the marks of %dst student: ", i);
//         scanf("%d", &marks[i]);
//     }
//     printf("The marks above 40 are:  ");
//     for (int i = 0; i < n; i++)
//     {
//         if (marks[i] >= 40)
//         {
//             printf("%d", marks[i]);
//         }
//     }
//     return 0;
// }

#include <stdio.h>

int main()
{
    int n, marks[50];

    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Input marks
    for (int i = 0; i < n; i++)
    {
        printf("Enter the marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    // Display marks above 40
    printf("The marks above 40 are: ");
    for (int i = 0; i < n; i++)
    {
        if (marks[i] > 40)
        {
            printf("%d ", marks[i]);
        }
    }
    printf("\n"); // newline at the end
    return 0;
}
