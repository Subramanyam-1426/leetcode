class Solution {
public:
    int sum(int n){
        int s=0;
        while(n>0){
            s+=n%10;
            n=n/10;
        }
        return s;
    }
    long long countPairs(vector<int>& a, int d) {
        int i=0,j=0,n=a.size();
        long long ans1=0;
        vector<int>ans=a;
        unordered_map<int,int>mp;
        for(i=0;i<n;i++){
            if(i>=d){
                int x=sum(ans[i-d]);
                mp[x]++;
            }
            int x=sum(ans[i]);
            ans1+=mp[x];
        }
        return ans1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna