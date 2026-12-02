#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
unsigned long long rec(int n) {
    return n<2?1:n*rec(n-1);
}
int main() {
    int n;
    cin>>n;
    if(n<0||n>20) {
        cout<<"Input must be between 0 and 20\n";
        return 0;
    }
    unsigned long long x=1;
    for(int i=2;i<=n;i++)x*=i;
    cout<<"iterative="<<x<<" recursive="<<rec(n)<<'\n';
}
