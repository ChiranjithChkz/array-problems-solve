#include <stdio.h>
#include <stdbool.h>
int main()
{
    int nums[9] = {1, 2, 3, 4, 5, 3, 2, 1, 4};
    for (int i = 0; i < 9; i++)
    {
        bool flag = false;
        for (int j = i + 1; j < 9; j++)
        {
            if (nums[i] == nums[j])
            {
                flag = true;
            }
        }
        if (flag == false)
        {
            printf("%d", nums[i]);
            break;
        }
    }

    return 0;
}