class Solution {
public:
    string replaceDigits(string s) {
        int i,j,x;
        for(i=1;i<s.size();i++){
            if(isdigit(s[i])){
                int x=s[i]-'0';
                s[i]=s[i-1]+x;
            }
        }
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna