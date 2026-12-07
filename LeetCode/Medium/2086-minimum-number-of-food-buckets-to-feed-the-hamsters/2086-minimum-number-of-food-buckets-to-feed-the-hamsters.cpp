class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='H'){
                if(i<hamsters.size()-1 && hamsters[i+1] == '.'){
                    ans++;
                    i+=2;
                }
                else if(i-1 >=0 && hamsters[i-1] =='.'){
                    ++ans;
                }
                else return -1;
            }
        }
        return ans;
    }
};