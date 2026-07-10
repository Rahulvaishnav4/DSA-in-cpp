#include <iostream>
#include <climits>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool Isomorphic(string str, string t)
{
    if (str.length() != t.length())
        return false;

    int last1[256] = {0};
    int last2[256] = {0};

    for (int i = 0; i < t.length(); i++)
    {
        char c1 = str[i];
        char c2 = t[i];

        if (last1[c1] != last2[c2])
        {
            return false;
        }

        last1[c1] = i + 1;
        last2[c2] = i + 1;
    }
    return true;
}

int main()
{
    string str = "egg";
    string t = "abd";

    if (Isomorphic(str, t))
    {
        cout << "True" << endl;
    }
    else
    {
        cout << "False" << endl;
    }
}