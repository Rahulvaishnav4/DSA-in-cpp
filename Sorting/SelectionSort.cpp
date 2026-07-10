#include<iostream>
using namespace std;

int main(){
    int n = 9;

    int arr[n] = {29,72,98,13,87,66,52,51,36};

   for (int i = 0; i < n; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[min])
            {
                min = j;
            }
        }
        swap(arr[min],arr[i]);
    }

    for(int i=0; i<n;i++){
        cout<<arr[i] << " ";
    }
}