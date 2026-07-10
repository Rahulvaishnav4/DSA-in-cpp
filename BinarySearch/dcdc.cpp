#include <iostream>
#include <vector>
#include <math.h>
using namespace std;
int main()
{
    int arr[3] = {1, 2, 3};
    int n = 3;
    vector<int> num;
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans = ans * 10 + arr[i];
    }
    ans++;
 
 
    while (n != 0)
    {
        int digit = n % 10;
        num.push_back(digit);
        n = n / 10;
    }

    for (int i = 0; i < n; i++)
    {
        cout << num[i] << " ";
    }
}
