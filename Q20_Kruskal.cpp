#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct E {
    int u,v;
    long long w;
    bool operator<(const E&o)const {
        return w<o.w;
    }
}
;
struct DSU {
    vector<int>p,s;
    DSU(int n):p(n),s(n,1) {
        for(int i=0;i<n;i++)p[i]=i;
    }
    int f(int x) {
        return p[x]==x?x:p[x]=f(p[x]);
    }
    bool join(int a,int b) {
        a=f(a);
        b=f(b);
        if(a==b)return false;
        if(s[a]<s[b])swap(a,b);
        p[b]=a;
        s[a]+=s[b];
        return true;
    }
}
;
int main() {
    int n,m;
    cin>>n>>m;
    vector<E>e(m);
    for(auto&x:e)cin>>x.u>>x.v>>x.w,--x.u,--x.v;
    sort(e.begin(),e.end());
    DSU d(n);
    long long cost=0;
    vector<E>ans;
    for(auto x:e)if(d.join(x.u,x.v))cost+=x.w,ans.push_back(x);
    if((int)ans.size()!=n-1) {
        cout<<"No spanning tree\n";
        return 0;
    }
    cout<<"cost="<<cost<<'\n';
    for(auto x:ans)cout<<x.u+1<<' '<<x.v+1<<' '<<x.w<<'\n';
}
