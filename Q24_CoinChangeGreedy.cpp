#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n,amount;
    cin>>n;
    vector<int>c(n);
    for(int&x:c)cin>>x;
    cin>>amount;
    sort(c.rbegin(),c.rend());
    int count=0;
    for(int x:c)if(x>0) {
        count+=amount/x;
        amount%=x;
    }
    if(amount)cout<<"No exact change with these denominations\n";
    else cout<<"minimum_coins_greedy="<<count<<'\n';
}
