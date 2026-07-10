#include <iostream>
#include<climits>
#include<string>
#include<algorithm>
using namespace std;

bool AllAnaagram(string s, string t)
{


    int arr[26] = {0};

   for(int i=0; i<s.length(); i++){
      arr[s[i] - 'a']++;
      arr[t[i] - 'a']--;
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
    string str = "abab";
    string t = "ab";
    //Using substr function
    // AllAnaagram(str,t);
    int len1 = str.length();
    int len2 = t.length();
     string var;
    for(int i=0; i<len1-len2+1; i++){
            var = str.substr(i,len2);
            
        // AllAnaagram(var,t);
        if(!AllAnaagram(var,t)){
            continue;
        }
        
        else{
            cout<<i<<endl;
        }
    }


}