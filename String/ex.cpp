#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

bool re(int n){

    int sum =0;
    if(sum == 1) return true;
    int digit;
    while( n > 0 ){
        digit = n%10;
        sum += digit*digit;
        n = n/10;
    }
    re(sum);
    // return false;
}

int main()
{
    int n = 19;
   

  if(re(n)){
    cout<<"T";
  }
  else{
    cout<<"F";
  }

}