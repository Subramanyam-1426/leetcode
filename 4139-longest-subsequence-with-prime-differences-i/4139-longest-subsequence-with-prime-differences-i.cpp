class Solution {
public:
    // bool isprime(int n){
    //     int cnt=0,i;
    //     for(i=1;i<=n;i++){
    //         if(n%i==0){
    //             cnt++;
    //         }
    //     }
    //     if(cnt==2) return true;
    //     else return false;
    // }
    int longestGoodSubsequence(vector<int>& a) {
        // int i,j,n=a.size(),ans=1;
        int c=a.size();
        // vector<int>dp(n,1);
        // for(i=0;i<c;i++){
        //     for(j=0;j<i;j++){
        //         if(isprime(i-j)) dp[i]=max(dp[i],dp[j]+1);
        //     }
        //     ans=max(ans,dp[i]);
        // }
        return  (c+1)/2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna