#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int a[9][9];
bool solve() {
    int br=-1,bc=-1,best=10;
    for(int r=0;r<9;r++)for(int c=0;c<9;c++)if(!a[r][c]) {
        bool used[10]= {
        }
        ;
        for(int k=0;k<9;k++)used[a[r][k]]=used[a[k][c]]=true;
        for(int i=r/3*3;i<r/3*3+3;i++)for(int j=c/3*3;j<c/3*3+3;j++)used[a[i][j]]=true;
        int n=0;
        for(int x=1;x<=9;x++)n+=!used[x];
        if(n<best)best=n,br=r,bc=c;
    }
    if(br<0)return true;
    if(best==0)return false;
    bool used[10]= {
    }
    ;
    for(int k=0;k<9;k++)used[a[br][k]]=used[a[k][bc]]=true;
    for(int i=br/3*3;i<br/3*3+3;i++)for(int j=bc/3*3;j<bc/3*3+3;j++)used[a[i][j]]=true;
    for(int x=1;x<=9;x++)if(!used[x]) {
        a[br][bc]=x;
        if(solve())return true;
        a[br][bc]=0;
    }
    return false;
}
int main() {
    for(auto&r:a)for(int&x:r)cin>>x;
    if(!solve()) {
        cout<<"No solution\n";
        return 0;
    }
    for(auto&r:a) {
        for(int x:r)cout<<x<<' ';
        cout<<'\n';
    }
}
