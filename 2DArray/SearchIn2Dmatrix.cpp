#include <iostream>
#include <vector>
using namespace std;

bool search(int arr[3][3] , int target){
    int row = 3;
    int col = 3;

    int low = 0;
    int high = (row*col)-1;

    while(low <= high){
        int mid = low + (high-low)/2;
        int value = arr[mid/col][mid%col];

        if(value == target) return true;
        else if(value < target) low = mid +1;
        else high = mid-1;
    }
    return false;
}
int main()
{
    int arr[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int row = 3, col = 3;

    int target = 114;
    if(search(arr,target)){
        cout<<"FOUND !!! " ;
    }
    else{
        cout<<" NOT FOUND !!! ";
    }

}