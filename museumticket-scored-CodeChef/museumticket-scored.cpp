
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t,i;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(i=0;i<n;i++){
            cin>>a[i];
        }
        int temp=a[0],c=a[0];
        for(i=1;i<n;i++){
            if(a[i]<temp){
                temp=a[i];
            }
            c+=temp;
        }
        cout<<c<<endl;
    }
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna