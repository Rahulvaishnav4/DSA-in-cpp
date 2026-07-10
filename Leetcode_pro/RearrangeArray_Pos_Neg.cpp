// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     int n = 4;
//     int arr[n] = {1,2,-4,-5};

//     vector<int> pos;
//     vector<int> neg;
//     vector<int> result;

//     for(int i=0; i<n;i++){
//         if(arr[i] > 0){
//             pos.push_back(arr[i]);
//         }
//         else{
//             neg.push_back(arr[i]);
//         }
//     }

//     for(int i =0; i<n/2;i++){
//         result.push_back(pos[i]);
//         result.push_back(neg[i]);
//     }
//     for(int i =0; i<n;i++){
//        cout<<result[i] << " ";
//     }
// }

#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n = 4;
    int nums[n] = {1,2,-4,-5};    
        vector<int> v(n);
        int i=0,j=1;
        for(int num: nums) { // esme num ek ek  krke nums ke elemenet lega 
            if(num>0) {
                v[i]=num;
                i+=2;
            }else {
                v[j]=num;
                j+=2;
            }
        }
    for(int i =0; i<n;i++){
       cout<<v[i] << " ";
    }
}