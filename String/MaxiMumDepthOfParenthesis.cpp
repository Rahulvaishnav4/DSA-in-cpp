#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "(1)+((2))+(((3)))";

    // string result = "";
    int count = 0;
    int max = -1;

    for( char ch : s){
        if(ch == '('){
            count++;
        }
       else if(ch == ')'){
           if(count > max){
               max = count;
            }
            count--;
        }
        
    }

    cout<<max;
}