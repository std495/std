#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int r1,c1,r2,c2;
    cin>>r1>>c1;
    vector<vector<long long>>a(r1,vector<long long>(c1));
    for(auto&row:a)for(auto&x:row)cin>>x;
    cin>>r2>>c2;
    vector<vector<long long>>b(r2,vector<long long>(c2));
    for(auto&row:b)for(auto&x:row)cin>>x;
    if(c1!=r2) {
        cout<<"Incompatible dimensions\n";
        return 0;
    }
    vector<vector<long long>>z(r1,vector<long long>(c2));
    for(int i=0;i<r1;i++)for(int k=0;k<c1;k++)for(int j=0;j<c2;j++)z[i][j]+=a[i][k]*b[k][j];
    for(auto&row:z) {
        for(auto x:row)cout<<x<<' ';
        cout<<'\n';
    }
}
