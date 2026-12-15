#include <bits/stdc++.h>
#define ll long long
using namespace std;
 
void solve(){
    int n,x;
    cin>>n>>x;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<ll>ans(n);
    for(int i=0;i<n;i++){
        ll maxi=0;
        for(int j=0;j<=i+1;j++){
            ll mx=0, cost=0;
            for(int k=0;k<=i+1;k++){
                if(k==j){
                    mx=max(mx,(ll)x);
                    cost+=mx;
                }
                if(k<i+1){
                    if(k>=j)mx=max(mx,(ll)v[k]);
                    else mx=max(mx,(ll)v[k]);
                    cost+=mx;
                }
            }
         maxi=max(maxi,cost);
        }
        ans[i]=maxi;
    }
    for(auto ele:ans)cout<<ele<<" ";
    cout<<"
";
}
int main() {
    int t;
    cin>>t;
    while(t--){
        solve();
    }
return 0;
}