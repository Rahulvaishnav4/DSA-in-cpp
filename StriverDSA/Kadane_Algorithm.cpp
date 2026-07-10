#include <iostream>
#include<climits>
using namespace std;

int main()
{
    int n = 9;

    int nums[n] = {-2,1,-3,4,-1,2,1,-5,4};

    int sum = 0;
    int maxi = nums[0];

    for (int i = 0; i < n; i++)
    {
        sum = sum + nums[i];
        if (maxi < sum)
        {
            maxi = sum;
        }
        if(sum < 0) {
            sum =0;
        }
    }
    cout << maxi;
}