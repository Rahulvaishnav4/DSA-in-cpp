#include <iostream>
#include <vector>
using namespace std;

int main()
{
  vector<int> result;
  int n = 3;

  int arr[n] = {4,-1,-1};

  for (int i = 0; i < n; i++)
  {
    
    if (arr[i] > 0)
    {
      int count = (arr[i] + i) % n;
      result.push_back(arr[count]);
    }
    
    else if (arr[i] < 0)
    {
      // int pos = arr[i]*(-1);
      int count = (arr[i] + i) % n;
      result.push_back(arr[count]);
    }
    
    else{
      result.push_back(arr[i]);

    }
  
  }

  for (int i = 0; i < n; i++)
  {
    cout << result[i] << " ";
  }
}
