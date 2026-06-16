#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
     int t;
     cin>>t;
     while(t--){
        ll a,b,c,m,ap=0,bp=0,cp=0,i;
        cin>>a>>b>>c>>m;
        vector<ll> dd;
        ll arr[3*m]={0};
        for(i=a;i<=m;i+=a){
            dd.push_back(i);
        }
        for(i=b;i<=m;i+=b){
            dd.push_back(i);
        }
        for(i=c;i<=m;i+=c){
            dd.push_back(i);
        }
        sort(dd.begin(),dd.end());
        for(i=1;i<=dd.size();i++){
            arr[dd[i]-0]++;
        }
        int sz=unique(dd.begin(),dd.end())-dd.begin();
        for(i=1;i<=sz;i++){
            if(m%a==0){
                ap+=6/arr[i];
            }
            if(m%b==0){
                bp+=6/arr[i];
            }
        }
        cp=m*6-bp-ap;
        cout<<ap<< " "<<bp<<" "<<cp<<endl;

     }
}
