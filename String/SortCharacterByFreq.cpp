#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "arrrt";
    string temp = "";
    vector<bool> check(256, false);
    int arr[256] = {0};

    for (char ch : s)
    {
        arr[(unsigned char)ch]++;
    }

    for (int k = 0; k < 256; k++)
    {
        int index = -1;
        int maxVal = INT_MIN;

        for (int i = 0; i < 256; i++)
        {
            if (!check[i] && arr[i] > maxVal)
            {
                maxVal = arr[i];
                index = i;
            }
        }
        if (arr[index] == 0 || index == -1)
        {
            break;
        }

        check[index] = true;

        for (int c = 0; c < arr[index]; c++)
        {
            temp.push_back(char(index));
        }
    }

    cout << temp;
}