#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main()
{
  int n = 4;
  int k =2;
  int arr[n] = {-1,-100,3,99};

  vector<int> ans;
  if(k > n){
    k = k%n;
  }

  for (int i = k; i < n; i++)
  {
    ans.push_back(arr[i]);
  }
  for (int i = 0; i < n-k; i++)
  {
    ans.push_back(arr[i]);
  }


  for (int i = 0; i < n; i++)
  {
   cout<<ans[i] << " ";
  }
  
}