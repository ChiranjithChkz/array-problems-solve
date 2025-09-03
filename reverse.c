#include <stdio.h>
void function(int arr[])
{
    int i = 0;
    int j = 4;
    while (i < j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    return;
}
int main()
{
    int arr[5] = {50, 304, 303, 34, 30};
    function(arr);
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", arr[i]);
    }
    return 0;
}