#include <bits/stdc++.h>
using namespace std;
int n,a[100000],k=0,w[100],v[100],m,kq=0;string pkq="";
void Try(int i){
    if  (i==n) {
         int w1=0,v1=0;string p="";
        for (int j=1;j<=n;j++)  {
            k++;  p=p+to_string(a[j]);
            if (a[j]==1) { 
                w1+=w[j];v1+=v[j];
              
                if (w1>m) return;
            }
        } if (w1<=m ) {
                kq=max(kq,v1);
              if (kq<=v1)  pkq=p;
            }
          
    } else {
        i++;
        a[i]=0;
        Try(i);
        a[i]=1;
        Try(i);

    }
}
int main(){
    cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>w[i]>>v[i];

 Try(0);
 cout<<kq<<" "<<pkq;
 cout<<endl;
 cout<<"tôi commit lại code của tôi";
  cout<<"tôi commit lại code của tôi";
   cout<<"tôi commit lại code của tôi";
    cout<<"tôi commit lại code của tôi";
return 0;
}