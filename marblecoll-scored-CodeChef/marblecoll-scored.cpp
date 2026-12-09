
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t=1,i,j;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(i=0;i<n;i++) cin>>a[i];
        sort(a.begin(),a.end());
        long long ans=LLONG_MAX,sum=0;
        for(i=0;i<n;i++){
            long long cost=(2LL*(n-i-1)+1)*a[0]+sum;
            ans=min(ans,cost);
            if(i<n-1) {
                sum+=a[i+1];
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna