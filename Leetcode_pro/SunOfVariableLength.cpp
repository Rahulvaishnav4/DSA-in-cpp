#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int n = 4;
    int nums[n] = {3, 1, 1, 2};
    int sum = 0;
    int maxSum = 0;

    for (int i = 0; i < n; i++)
    {
        int st = max(0, i - nums[i]);

        for (int j = st; j <= i; j++)
        {
            sum += nums[j];
        }
        maxSum += sum;
        sum = 0;
    }
    cout << maxSum;
}