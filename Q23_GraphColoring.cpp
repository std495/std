#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n=4,m;
vector<vector<int>>g;
vector<int>c;
long long cnt=0;
void go(int u) {
    if(u==n) {
        cnt++;
        for(int x:c)cout<<x<<' ';
        cout<<'\n';
        return;
    }
    for(int k=1;k<=m;k++) {
        bool ok=true;
        for(int v=0;v<n;v++)if(g[u][v]&&c[v]==k)ok=false;
        if(ok)c[u]=k,go(u+1),c[u]=0;
    }
}
int main() {
    int e;
    cin>>m>>e;
    if(m<1)return 0;
    g.assign(n,vector<int>(n));
    c.assign(n,0);
    while(e--) {
        int u,v;
        cin>>u>>v;
        g[--u][--v]=g[v][u]=1;
    }
    go(0);
    cout<<"solutions="<<cnt<<'\n';
}
