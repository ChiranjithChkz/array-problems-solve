#include <stdio.h>
#include <stdbool.h>
int main()
{
    int numbers[7] = {1, 2, 3, 4, 5, 6, 7};
    int x = 5;
    bool flag = false; // number is not present
    int idx = -1;
    for (int i = 0; i < 7; i++)
    {
        if (numbers[i] == x)
        {
            flag = true; // number is present
            idx = i;
            break;
        }
    }
    if (flag == false)
    {
        printf("%d Number is no present and index number is %d", x, idx);
    }
    else
    {
        printf(" %d Number is present and index number is %d", x, idx);
    }

    return 0;
}