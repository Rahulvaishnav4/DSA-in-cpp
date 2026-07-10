#include <iostream>
#include<vector>
using namespace std;
int main()
{
    int n, r, c;
    cin>>n;
    cin>>r;
    cin>>c;
    cout<<endl;
    cout<<endl;
    vector<vector<int>> ans(r, vector<int>(c, 0));
    for(int i=0; i<n;i++){
        vector<int> a(i);
        ans.push_back(a);
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            if(j == 0 || i == j){
                ans[i][j] = 1;
            }
            else{
                ans[i][j] = ans[i-1][j-1] + ans[i-1][j];
            }
        }
    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<ans[i][j] << " ";
        }
        cout<<endl;
    }
}