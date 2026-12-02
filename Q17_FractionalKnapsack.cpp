#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Item {
    double w,v;
}
;
int main() {
    int n;
    double W;
    cin>>n>>W;
    vector<Item>a(n);
    for(auto&x:a)cin>>x.w>>x.v;
    sort(a.begin(),a.end(),[](auto x,auto y) {
        return x.v/x.w>y.v/y.w;
    }
    );
    double total=0;
    for(auto x:a)if(W>0) {
        double take=min(W,x.w);
        total+=take*x.v/x.w;
        W-=take;
    }
    cout<<"maximum_value="<<total<<'\n';
}
