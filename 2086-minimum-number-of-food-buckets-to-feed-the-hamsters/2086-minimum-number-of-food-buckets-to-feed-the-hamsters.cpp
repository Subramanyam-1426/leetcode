class Solution {
public:
    int minimumBuckets(string h) {
        if(h.size()==1){
            if(h[0]=='H') return -1;
            else return 0;
        }
        int cnt=0,i;
        if(h[0]=='H'&&h[1]=='H') return -1;
        if(h[h.size()-1]=='H'&&h[h.size()-2]=='H') return -1;
        for(auto it: h){
            if(it=='H') cnt++;
            else cnt=0;
            if(cnt==3) return -1;
        }
        cnt=0;
        // cout<<h<<endl;
        for(i=0;i<h.size();i++){
            if(h[i]=='H'){
                if(i>0&&h[i-1]==',') continue;
                if(i==0&&h[i+1]=='.'){
                    h[i+1]=',';
                    cnt++;
                }
                else if(i==h.size()-1&&h[i-1]=='.'){
                    h[i-1]=',';
                    cnt++;
                }
                else if(i>0&&h[i-1]=='.'&&h[i+1]=='H'){
                    h[i-1]=',';
                    cnt++;
                }
                else if(i+1<h.size()&&h[i+1]=='.'){
                    h[i+1]=',';
                    cnt++;
                }
                else if(i>0&&h[i-1]=='.'){
                    h[i-1]=',';
                    cnt++;
                }
                else return -1;
            }
        }
        // cout<<h<<endl;
        return cnt;
    }
};