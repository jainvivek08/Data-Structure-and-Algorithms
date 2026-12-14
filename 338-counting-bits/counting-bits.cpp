class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>ans(n+1,0);
        int p;
        for(int i=0;i<=n;i++){
            p=i;
            int count=0;
            while (p > 0) {
                int rem = p % 2;
                if(rem == 1) {
                    count++;
                }
                p = p / 2;
            }
            ans[i]=count;
        }
        return ans;
    }
};