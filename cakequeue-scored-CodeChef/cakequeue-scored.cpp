#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t,i;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(i=0;i<n;i++){
            cin>>a[i];
        }
        vector<pair<int,int>>p(n);
        for (int i = 0; i < n; i++) {
            p[i] = {a[i], i+1};
        }

        sort(p.begin(), p.end());
        for(auto it:p){
            cout<<it.second<<" ";
        }
        cout<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna