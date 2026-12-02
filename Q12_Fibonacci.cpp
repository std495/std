#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long fibRec(int n) {
    return n<2?n:fibRec(n-1)+fibRec(n-2);
}
int main() {
    int n;
    cin>>n;
    if(n<0||n>45) {
        cout<<"Input must be between 0 and 45\n";
        return 0;
    }
    vector<unsigned long long>dp(n+1);
    if(n>=1)dp[1]=1;
    for(int i=2;i<=n;i++)dp[i]=dp[i-1]+dp[i-2];
    cout<<"recursive="<<fibRec(n)<<" dp="<<dp[n]<<'\n';
}
