#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

bool WithoutSort(string s , string goal){
    if(s.length() != goal.length()) return false;

   int arr[26] = {0};

   for(int i=0; i<s.length(); i++){
      arr[s[i] - 'a']++;
      arr[goal[i] - 'a']--;
   }
   
   for(int i=0; i<26;i++){
    if(arr[i] != 0) {
        return false;
    }
   }
   return true;
}

int main()
{
    string s = "CAT";
    string goal = "ACT";
    
    // ==== WITH SORT ===

    // if(s.length() != goal.length()){
    //     cout<<"Not Anagram by size" << endl;
    // }
    // sort(s.begin(),s.end());
    // sort(goal.begin(),goal.end());

    // if(s == goal) {
    //     cout<<"Anagram" << endl;
    // }
    // else{
    //     cout<<"Not Anagram" << endl;
    // }
    
   // === WITHOUT SORT ===

   if(WithoutSort(s,goal)){
    cout<<"True" << endl;
   }

   else{
    cout<<"False";
   }
}