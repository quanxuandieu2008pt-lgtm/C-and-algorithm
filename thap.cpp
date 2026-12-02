#include <bits/stdc++.h>
using namespace std;
//n:số đĩa cần chuyển
// nguon : cột bắt đầu A
// trung_gian: cột b
// đích : cột C
void giaithap(int n , char nguon , char trunggian , char dich){
    if (n==1)  
     { 
         cout<<nguon<<" -> " <<dich<<endl;  
    return  ;
}
    giaithap(n-1,nguon,dich,trunggian);//b1 chuyển n-1 đĩa từ a(nguon)-b(trunggian) lấy c (dich) trung gian 
    cout<<nguon<<" -> " <<dich <<endl;
    giaithap(n-1,trunggian,nguon,dich); 
}
int main(){
    int n;
    cin>>n;
    giaithap(n,'A','B','C');
    return 0;
}
