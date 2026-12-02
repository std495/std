#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n;
    cin>>n;
    vector<long long>p(n+1);
    for(int i=1;i<=n;i++)cin>>p[i];
    vector<long long>d(n+1);
    vector<int>first(n+1);
    for(int len=1;len<=n;len++)for(int cut=1;cut<=len;cut++)if(d[len]<p[cut]+d[len-cut])d[len]=p[cut]+d[len-cut],first[len]=cut;
    cout<<"maximum_revenue="<<d[n]<<"\ncuts=";
    for(int len=n;len>0;len-=first[len])cout<<first[len]<<' ';
    cout<<'\n';
}
