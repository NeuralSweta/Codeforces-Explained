#include <bits/stdc++.h>
#define ll long long
using namespace std;
void fxn(){
    int n,k;
    cin>>n>>k;
    if(k>n+1){
        cout<<"NO
";
        return;
    }
    cout<<"YES
";
    cout<<k<<"
";
    vector<ll>ans;
    if(k==1){
        ans.push_back(1LL <<n);
    }else{
    ll x= 1LL<< (n-k+1);
    ans.push_back(x);
    ll cur=3*x;
    for(int i=2;i<=k;i++){
        ans.push_back(cur);
        cur*=2;
    }
}
for(int i=0;i<k;i++){
    if(i>0)cout<<" ";
    cout<<ans[i];
}
cout<<"
";
}
int main() {
	int t;
	cin>>t;
	while(t--){
	    fxn();
	}
 return 0;
}