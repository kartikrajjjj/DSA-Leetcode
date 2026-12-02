
    //optimal O(1) space

class Solution {
public:

    int climbStairs(int n) {
        if(n<=3) return n;
        int prev2=2;
        int prev=3;
        int curr=-1;
        for(int i=4;i<=n;i++){
            curr=prev2+prev;
            prev2=prev;
            prev=curr;
        }
        return curr;

    }
};