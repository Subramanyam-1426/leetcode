class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        unordered_map<string,int>mp;
        int i;
        for(i=0;i<a.size();i++){
            mp[a[i]]++;
        }
        for(auto it:a){
            if(mp[it]==1){
                k--;
                if(k==0) return it;
            }
        }
        return "";
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna