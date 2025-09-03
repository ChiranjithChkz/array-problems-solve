#include <stdio.h>
void function(int arr[], int i, int j) {}
int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int x = 0;
    int check = 0; // 0 means the element is not present here
    for (int i = 0; i < 7; i++)
    {
        if (arr[i] == x)
        {
            // printf("%d is present in the array and its index %d", x, i);
            check = 1; // 1 means the element is present
            break;
        }
    }
    if (check == 0)
    {
        printf("The number is not  present in the array.");
    }
    else
    {
        printf("The number is present in the array.");
    }

    return 0;
}