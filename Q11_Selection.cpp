#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int selectK(vector<int>&a,int l,int r,int k) {
    while(true) {
        int p=a[r],i=l;
        for(int j=l;j<r;j++)if(a[j]<=p)swap(a[i++],a[j]);
        swap(a[i],a[r]);
        if(i==k)return a[i];
        if(i>k)r=i-1;
        else l=i+1;
    }
}
int main() {
    int n,k;
    cin>>n;
    vector<int>a(n);
    for(int&x:a)cin>>x;
    cin>>k;
    if(k<1||k>n) {
        cout<<"Invalid k\n";
        return 0;
    }
    cout<<selectK(a,0,n-1,k-1)<<'\n';
}
