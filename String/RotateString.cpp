#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

bool checkRotation(string s , string goal){
    // if(s.size() != goal.size()) return false;

    for(int i=0; i<s.size(); i++){
        if(s == goal) return true;

        char first = s[0];
            s.erase(0,1);
            s.push_back(first);
            first = s[i];
    }
    return false;
    // return true;
}
int main()
{
    string s = "baby";
    string goal = "show";
    
    if(checkRotation(s,goal)){
        cout<<"True" <<endl;
    }

    else{
        cout<<"False" <<endl;
    }
   
}