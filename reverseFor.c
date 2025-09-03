#include <stdio.h>
function(int arr[])
{
    for (int i = 0, j = 5; i < j; i++, j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main()
{
    int arr[6] = {34, 40, 54, 65, 76, 86};
    function(arr);
    for (int i = 0; i < 6; i++)
    {
        printf("%d\n", arr[i]);
    }

    return 0;
}