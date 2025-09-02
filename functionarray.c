#include <stdio.h>
void function(int a[])
{
    int temp = a[0];
    a[0] = a[1];
    a[1] = temp;
    return;
}
int main()
{
    int arr[5] = {1, 2};
    printf("%d %d \n", arr[0], arr[1]);
    function(arr);
    printf("%d %d\n", arr[0], arr[1]);
    return 0;
}