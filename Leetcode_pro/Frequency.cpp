// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    int n = 6;
    int arr[n] = { 1,2,1,3,1,2};
    bool visited[n] = {false};
    
    for(int i =0 ; i<n;i++){
        
        if(visited[i] == true){
            continue;
        }
        
        int count = 1;
          for(int j=i+1;j<n;j++){
              if(arr[i] == arr[j]){
                  count++;
                  visited[j] = true;
                  
              }
          }

        cout<< arr[i] <<"->" << count <<endl;
        count = 1;
        
    }
    return 0;
}