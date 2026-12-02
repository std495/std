#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n,W;
    cin>>n>>W;
    vector<int>w(n),v(n);
    for(int&i:w)cin>>i;
    for(int&i:v)cin>>i;
    vector<vector<long long>>d(n+1,vector<long long>(W+1));
    for(int i=1;i<=n;i++)for(int c=0;c<=W;c++) {
        d[i][c]=d[i-1][c];
        if(w[i-1]<=c)d[i][c]=max(d[i][c],d[i-1][c-w[i-1]]+v[i-1]);
    }
    cout<<"maximum_value="<<d[n][W]<<"\nselected_items=";
    for(int i=n,c=W;i>0;i--)if(d[i][c]!=d[i-1][c]) {
        cout<<i<<' ';
        c-=w[i-1];
    }
    cout<<'\n';
}
