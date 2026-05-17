#include <stdio.h>

void twoSum(int nums[], int n, int target)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                printf("Indexes are: %d and %d\n", i, j);
                return;
            }
        }
    }

    printf("No pair found\n");
}

int main()
{
    int n;

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter the numbers: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int target;

    printf("Enter target: ");
    scanf("%d", &target);

    twoSum(arr, n, target);

    return 0;
}
