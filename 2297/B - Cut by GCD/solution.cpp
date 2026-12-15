#include <bits/stdc++.h>
#define ll long long
using namespace std;
 
vector<int>primes;
 
void sieve(){
   int n=32000;
   vector<bool>isPrime(n+1,true);
   isPrime[0]=isPrime[1]=false;
   for(int i=2;i*i<=n;i++){
       if(isPrime[i]){
           for(int j=i*i;j<=n;j+=i)isPrime[j]=false;
       }
   }
   for(int i=2;i<=n;i++){
       if(isPrime[i])primes.push_back(i);
   }
}
vector<pair<ll,ll>>factor(ll n){
    vector<pair<ll,ll>>v;
    for(int p:primes){
        if(1LL*p*p>n)break;
        if(n%p==0){
            int cnt=0;
            while(n%p==0){
                cnt++;
                n/=p;
            }
            v.push_back({p,cnt});
        }
    }
    if(n>1)v.push_back({n,1});
    return v;
}
int getCount(vector<pair<ll,ll>>&v,ll p){
    for(auto it:v){
        if(it.first==p)return it.second;
    }
    return 0;
}
   
int main() {
    sieve();
    int t;
    cin>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<-1<<"
";
            continue;
        }
        auto A= factor(a);
        auto B= factor(b);
        ll ans= LLONG_MAX;
        for(auto it:A){
            ll p=it.first;
            int x=it.second;
            int y=getCount(B,p);
            if(x!=y){
                ll val=1;
                for(int j=0;j<=min(x,y);j++)val*=p;
                ans=min(ans,val);
            }
        }
        for(auto it:B){
            ll p=it.first;
            int x=it.second;
            int y=getCount(A,p);
            if(x!=y){
                ll val=1;
                for(int j=0;j<=min(x,y);j++)val*=p;
                ans=min(ans,val);
            }
        }
        cout<<ans<<"
";
    }
return 0;
}