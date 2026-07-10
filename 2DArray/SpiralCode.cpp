#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int arr[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int row = 3, col = 4;

    int minr = 0;
    int minc = 0;
    int maxr = row - 1;
    int maxc = col - 1;
    int count=0;
    int t = row*col;

    while(minr < maxr && minc < maxc){

        for (int j = minc; j <= maxc && count < t; j++)
        {
            cout << arr[minr][j] << " ";
            count++;
        }
        minr++;
        
        for (int i = minr; i <= maxr && count < t; i++)
        {
            cout << arr[i][maxc] << " ";
            count++;
        }
        maxc--;
        for (int j = maxc; j >= minc && count < t; j--)
        {
            cout << arr[maxr][j] << " ";
            count++;
        }
        maxr--;
        for (int i = maxr; i >= minr && count < t; i--)
        {
            cout << arr[i][minc] << " ";
            count++;
        }
        minc++;
    }
}