#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int arr[3][3];
    int row = 3, col = 3;

    int minr = 0;
    int minc = 0;
    int maxr = row - 1;
    int maxc = col - 1;
    int count = 0;
    int k = 1;
    int t = row * col;
    

    while (minr <= maxr && minc <= maxc)
    {

        for (int j = minc; j <= maxc && count < t; j++)
        {
            arr[minr][j] = k++;
            count++;
        }
        minr++;
      
        
        for (int i = minr; i <= maxr && count < t; i++)
        {
            arr[i][maxc] = k++;
            count++;
        }
        maxc--;
     
        for (int j = maxc; j >= minc && count < t; j--)
        {
            arr[maxr][j] = k++;
            count++;
        }
        maxr--;
       
        for (int i = maxr; i >= minr && count < t; i--)
        {
            arr[i][minc] = k++;
            count++;
        }
        minc++;
    }

    for(int i=0; i<3; i++){
        for(int j = 0; j<3;j++){
            cout<<arr[i][j] << " ";
        }
    }
}