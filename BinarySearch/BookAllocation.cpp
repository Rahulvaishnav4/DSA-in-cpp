#include <iostream>
using namespace std;

bool isPossible(int arr[], int mid, int n, int student)
{
    int studentCount = 1;
    int PageSum = 0;

    for (int i = 0; i < n; i++)
    {
        if (PageSum + arr[i] <= mid)
        {
            PageSum += arr[i];
        }
        else
        {
            studentCount++;

            if (studentCount > student)
            {
                return false;
            }
            PageSum = arr[i];
        }
    }
    return true;
}

int BookAllocation(int arr[], int n, int student)
{
    int sum = 0;
    int s = 0;
    int ans = -1;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    int e = sum;

    while (s <= e)
    {
        int mid = s + (e - s) / 2;
        if (isPossible(arr, mid, n, student))
        {
            ans = mid;
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
    }
    return ans;
}
int main()
{
    int n = 4;
    int arr[n] = {10,20,30,40};
    int student = 2;

    cout << BookAllocation(arr, n, student);
}
