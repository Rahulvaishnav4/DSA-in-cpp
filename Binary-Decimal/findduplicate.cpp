#include<iostream>
using namespace std;
int main(){
    int n = 7;
    int  arr[n] = {3,2,1,3,2,1,5};
    for(int i=0; i<n;i++){
        for(int j=i+1; j<n;j++){
            if(arr[i] == arr[j]){
                cout << arr[i]<< " ";
                break;
            }
            else{
                continue;
            }
        }
    }
    return 0;
}