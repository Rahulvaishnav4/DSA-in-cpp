#include <iostream>
#include <vector>
using namespace std;

void SubsetOfString(string ans, string s, bool flag, vector<string> &v)
{
    if (s == "")
    {
        v.push_back(ans);
        return;
    }
    char ch = s[0];
    if (s.length() == 1)
    {
        if (flag == true)
            SubsetOfString(ans + ch, s.substr(1), true, v);
        SubsetOfString(ans, s.substr(1), true, v);
        return;
    }
    char bh = s[1];
    if (ch == bh)
    {
        if (flag == true)
            SubsetOfString(ans + ch, s.substr(1), true, v);
        SubsetOfString(ans, s.substr(1), false, v);
    }
    else
    {
        if (flag == true)
            SubsetOfString(ans + ch, s.substr(1), true, v);
        SubsetOfString(ans, s.substr(1), true, v);
    }
}

int main()
{
    //Remove duplicate in subsets
    string s = "aab";
    vector<string> v;
    SubsetOfString("", s, true, v);

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << endl;
    }
}