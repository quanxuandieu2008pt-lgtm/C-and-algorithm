#include <bits/stdc++.h>
using namespace std;
int dp[1000][1000];int n,q,k,m,w[1000],v[1000];
int main(){
cin>>n>>m;
for (int i=1;i<=n;i++) cin>>w[i]>>v[i];

for (int i=1;i<=n;i++)
for (int j=0;j<=m;j++)
if (j<w[i]) dp[i][j]=dp[i-1][j];
else dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+v[i]);
cout<<dp[n][m]<<endl;
vector <int> vt;
int j=m;
for (int i=n;i>=1;i--)
if (dp[i][j]!=dp[i-1][j]) {
    j=j-w[i];
    vt.push_back(i);
}
reverse(vt.begin(),vt.end());
for (int i: vt) cout<<i<<" ";cout<<endl;
return 0;

}