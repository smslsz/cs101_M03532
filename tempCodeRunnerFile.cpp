#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    int dp[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        dp[i]=a[i];
    }
    int ans=-1000000;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            if(a[j]<a[i]) dp[i]=max(dp[i], dp[j]+a[i]);
            ans=max(ans, dp[i]);
        }
    }
    cout<<ans<<'\n';
    return 0;
}