class Solution {
public:
    long long maxProduct(vector<int>& a) {
        int maxi1=INT_MIN,maxi2=INT_MIN,i,j,n=a.size(),temp_maxi=INT_MIN,t=1e5;
        for(i=0;i<n;i++) if(a[i]<0) a[i]=a[i]*-1;
        priority_queue<int> heap;
        for(i=0;i<n;i++){
            // maxi1=max(a[i],maxi1);
            heap.push(a[i]);
            
        }
        maxi1=heap.top();
        heap.pop();
        maxi2=heap.top();
        //  cout<<maxi2<<endl;
        long long ans=1LL*maxi1*maxi2*(t);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna