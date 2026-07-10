#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "4504";

    for(int i=s.size()-1; i >= 0;i--){
         int val = s[i] - '0';
    if(val%2 == 0){
        s.pop_back();
    }
    else{
        break;
    }
    }

    while(s.size() > 0 && s[0] == '0'){
        s.erase(0,1);
    }

    cout<<s;
}