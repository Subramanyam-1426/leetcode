class Solution {
public:
    int solve(int head,int step,int cnt,bool left){
        if(cnt == 1){
            return head;
        }

        if(left || cnt % 2 == 1){
            head += step;
        }

        return solve(head,step*2,cnt/2,!left);
    }

    int lastRemaining(int n) {
        return solve(1,1,n,true);
    }
};