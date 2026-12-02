#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n,target;
    cin>>n>>target;
    vector<int>a(n);
    for(int&x:a)cin>>x;
    if(target<0) {
        cout<<"false\n";
        return 0;
    }
    vector<char>d(target+1);
    d[0]=1;
    for(int x:a)if(x>=0)for(int s=target;s>=x;s--)d[s]|=d[s-x];
    cout<<(d[target]?"true":"false")<<'\n';
}
