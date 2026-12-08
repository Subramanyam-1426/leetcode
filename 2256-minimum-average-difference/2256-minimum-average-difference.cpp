class Solution {
public:
    int minimumAverageDifference(vector<int>& a) {
        int i,j,n=a.size(),mini=INT_MAX,ans,avg;
        vector<long long>p(n);
        vector<long long>s(n+1);
        p[0]=a[0];
        s[n]=0;
        s[n-1]=a[n-1];
        for(i=1;i<n;i++){
            p[i]=a[i]+p[i-1];
        }
        for(i=n-2;i>=0;i--){
            s[i]=s[i+1]+a[i];
        }
        for(i=0;i<n;i++){
            if(i==n-1)
            avg=abs((p[i]/(i+1))-(s[i+1]/1));
            else
            avg=abs((p[i]/(i+1))-(s[i+1]/(n-i-1)));
            // cout<<avg<<endl;
            if(mini>avg){
                mini=avg;
                ans=i;
            }
        }
        return ans;
    }
};