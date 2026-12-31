class Solution {
public:
    int findCenter(vector<vector<int>>& a) {
        unordered_map<int,int>mp;
        int i,j,n=a.size(),m=a[0].size();
        for(i=0;i<n;i++){
            for(j=0;j<m;j++){
                mp[a[i][j]]++;
            }
        }
        for(auto it: mp){
            if(it.second==n) return it.first;
        }
        return 0;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna