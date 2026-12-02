#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long brute(const vector<vector<int>>&a) {
    int n=a.size();
    vector<int>p;
    for(int i=1;i<n;i++)p.push_back(i);
    long long best=4000000000000000000LL;
    do {
        long long s=0;
        int u=0;
        for(int v:p)s+=a[u][v],u=v;
        s+=a[u][0];
        best=min(best,s);
    } while(next_permutation(p.begin(),p.end()));
    return n==1?0:best;
}
int main() {
    int n;
    cin>>n;
    if(n<1||n>12) {
        cout<<"Use 1 to 12 cities\n";
        return 0;
    }
    vector<vector<int>>a(n,vector<int>(n));
    for(auto&r:a)for(int&x:r)cin>>x;
    int N=1<<n;
    const long long I=4000000000000000000LL;
    vector<vector<long long>>d(N,vector<long long>(n,I));
    d[1][0]=0;
    for(int m=1;m<N;m++)if(m&1)for(int u=0;u<n;u++)if(d[m][u]<I)for(int v=1;v<n;v++)if(!(m>>v&1))d[m|1<<v][v]=min(d[m|1<<v][v],d[m][u]+a[u][v]);
    long long ans=n==1?0:I;
    for(int u=1;u<n;u++)ans=min(ans,d[N-1][u]+a[u][0]);
    cout<<"dp="<<ans<<" brute_force="<<brute(a)<<'\n';
}
