#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin>>n;
    if(n<1||n>20)return 0;
    vector<vector<long long>>c(n,vector<long long>(n));
    for(auto&r:c)for(auto&x:r)cin>>x;
    int N=1<<n;
    const long long INF=4000000000000000000LL;
    vector<vector<long long>>d(N,vector<long long>(n,INF));
    vector<vector<int>>par(N,vector<int>(n,-1));
    d[1][0]=0;
    for(int m=1;m<N;m++)if(m&1)for(int u=0;u<n;u++)if(d[m][u]<INF)for(int v=1;v<n;v++)if(!(m>>v&1)) {
        int z=m|1<<v;
        if(d[z][v]>d[m][u]+c[u][v])d[z][v]=d[m][u]+c[u][v],par[z][v]=u;
    }
    long long ans=INF;
    int end=-1;
    for(int u=1;u<n;u++)if(d[N-1][u]<INF&&d[N-1][u]+c[u][0]<ans)ans=d[N-1][u]+c[u][0],end=u;
    if(n==1)ans=0,end=0;
    if(end<0) {
        cout<<"No tour\n";
        return 0;
    }
    vector<int>tour;
    int mask=N-1,u=end;
    while(u!=0) {
        tour.push_back(u);
        int p=par[mask][u];
        mask^=1<<u;
        u=p;
    }
    tour.push_back(0);
    reverse(tour.begin(),tour.end());
    tour.push_back(0);
    cout<<"minimum_cost="<<ans<<"\ntour=";
    for(int x:tour)cout<<x+1<<' ';
    cout<<'\n';
}
