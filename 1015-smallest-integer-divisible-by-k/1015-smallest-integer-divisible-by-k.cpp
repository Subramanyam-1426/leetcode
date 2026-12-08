class Solution {
public:
    int smallestRepunitDivByK(int k) {
        int i=0;
        long long n=0;
        const int m=1e18;
        for(i=0;i<k;i++){
            if((n = (n * 10 + 1) % k) == 0) return i+1;
            

        }
        return -1;
    }
};