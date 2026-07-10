#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int n = 4;
    int nums[n] = {2, 4, 6, 8};
    int sum = 0;
    int maxSum = 0;
    int count = 0;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            sum += nums[j];
        }

        for (int k = i + 1; k < n; k++)
        {
            maxSum += nums[k];
        }

        int ans = abs(sum - maxSum);
        if (ans % 2 == 0)
            count++;
        sum = 0;
        maxSum = 0;
    }
    cout << count;
}