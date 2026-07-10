#include <iostream>
using namespace std;

void SubstringUsingSubstr(string ans, string ori)
{
    if(ori.length() == 0){
        cout<<ans<<endl;
        return;
    }
    char ch = ori[0];
    SubstringUsingSubstr(ans,ori.substr(1));
    SubstringUsingSubstr(ans+ch,ori.substr(1));
}

void SubstringUsingIndex(string ans, string ori, int idx)
{
    if (ori.length() == idx)
    {
        cout << ans << endl;
        return;
    }
    char ch = ori[idx];
    SubstringUsingIndex(ans, ori, idx + 1);
    SubstringUsingIndex(ans + ch, ori, idx + 1);
}

int main()
{
    string str = "ABC";
    //Using substr function
    SubstringUsingSubstr("",str);
    //Using Index 
    SubstringUsingIndex("",str,0);
}