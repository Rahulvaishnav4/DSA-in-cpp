#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int value(char c){
    if(c == 'I') return 1;
    if(c == 'V') return 5;
    if(c == 'X') return 10;
    if(c == 'L') return 50;
    if(c == 'C') return 100;
    if(c == 'D') return 500;
    if(c == 'M') return 1000;
    return -1;
}

int main()
{
    string s = "babad";

    int st = 0;
    int e = s.size()-1;

    string result = "";

    while(st<e){
        if(s[st] == s[e]){
            st++;
            e--;
            result.push_back(s[st]);
            result.push_back(s[e]);
        }
        else{
            e--;
        }
    }
   cout<<result;
    
}