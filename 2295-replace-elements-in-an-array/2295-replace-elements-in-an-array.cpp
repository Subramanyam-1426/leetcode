class Solution {
public:
    vector<int> arrayChange(vector<int>& a, vector<vector<int>>& o) {
        int i=0,k;
        int n=a.size(),m=o.size();
        unordered_map<int,int>mp;
        for(i=0;i<n;i++){
            mp[a[i]]=i;
        }
        for(i=0;i<m;i++){
            if(mp.count(o[i][0])){
                int k=mp[o[i][0]];
                a[k]=o[i][1];
                mp.erase(o[i][0]);  
                mp[o[i][1]]=k;
            }
        }
        
        return a;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna