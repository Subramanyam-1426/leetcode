#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int n,ans=0,ans2=0,i;
        bool c=false;
        cin>>n;
        vector<int>a(n);
        for(i=0;i<n;i++) cin>>a[i];
        unordered_map<int,int>mp;
        for(i=0;i<n;i++){
            mp[a[i]]++;
        }
        for(auto it:mp){
           if(it.second>1) ans+=it.second;
           else ans2++;
        }
        if(ans2>1) cout<<ans+2<<endl;
        else if(ans2==1) cout<<ans+1<<endl;
        else cout<<2<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna