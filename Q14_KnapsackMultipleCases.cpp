#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin>>n;
        vector<int>w(n),v(n);
        for(int&x:w)cin>>x;
        for(int&x:v)cin>>x;
        int q;
        cin>>q;
        while(q--) {
            int W;
            cin>>W;
            vector<long long>d(W+1);
            for(int i=0;i<n;i++)for(int c=W;c>=w[i];c--)d[c]=max(d[c],d[c-w[i]]+v[i]);
            cout<<d[W]<<'\n';
        }
    }
}
