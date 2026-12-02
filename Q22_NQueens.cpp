#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n,countSol=0;
vector<int>q;
void go(int r) {
    if(r==n) {
        countSol++;
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++)cout<<(q[i]==j?'Q':'.')<<' ';
            cout<<'\n';
        }
        cout<<'\n';
        return;
    }
    for(int c=0;c<n;c++) {
        bool ok=true;
        for(int i=0;i<r;i++)if(q[i]==c||(q[i]>c?q[i]-c:c-q[i])==r-i) {
            ok=false;
            break;
        }
        if(ok)q[r]=c,go(r+1);
    }
}
int main() {
    cin>>n;
    if(n<1)return 0;
    q.resize(n);
    go(0);
    cout<<"solutions="<<countSol<<'\n';
}
