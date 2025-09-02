// #include <stdio.h>
// int main()
// {
//     int arr[7] = {1, 2, 3, 4, 5, 6, 7};
//     int max1 = -1;
//     int max2 = -1;
//     for (int i = 0; i < 7; i++)
//     {
//         if (max1 < arr[i])
//         {
//             max2 = max1;
//             max1 = arr[i];
//         }
//         else if (max2 < arr[i] && max1 != arr[i])
//         {
//             max2 = arr[i];
//         }
//     }
//     printf("%d %d", max1, max2);
//     return 0;
// }
#include <stdio.h>
int main()
{
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int max1 = -1;
    int max2 = -1;
    for (int i = 0; i < 7; i++)
    {
        if (max1 < arr[i])
        {
            max1 = arr[i];
        }
    }
    for (int i = 0; i < 7; i++)
    {
        if (arr[i] != max1 && max2 < arr[i])
        {
            max2 = arr[i];
        }
    }
    printf("%d %d", max1, max2);
    return 0;
}