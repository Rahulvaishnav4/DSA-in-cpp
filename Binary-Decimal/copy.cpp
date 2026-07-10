#include <iostream>
using namespace std;

int FirstOccurence(int arr[] , int n,int x){
    int s =0; 
    int e = n-1;
    int ans =-1;
    int mid = s + (e-s)/2;

    while(s<=e){
        if(arr[mid] == x){
            ans = mid;
            e = mid -1;
        }

        else if(arr[mid] > x){
            e = mid-1;
        }
        else{
           s = mid+1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

int LastOccurence(int arr[] , int n,int x){
    int s =0; 
    int e = n-1;
    int ans =-1;
    int mid = s + (e-s)/2;

    while(s<=e){
        if(arr[mid] == x){
            ans = mid;
            s = mid +1;
        }
        else if(arr[mid] > x){
            e = mid -1;
        }
        else{
            s = mid +1;
        }
        mid = s + (e-s)/2;
    }
    return ans;
}

int main()
{
    int n = 6;
    int arr[n] = {5,7,7,8,8,10};
    int x;
    cout << "Enter the value of x :";
    cin >> x;

    cout << "The First Occurence is : " << FirstOccurence(arr, n, x) << endl;
    cout << "The Last Occurence is : " << LastOccurence(arr, n, x) <<endl;
}