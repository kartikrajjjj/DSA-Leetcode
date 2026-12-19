class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> temp=nums;
        vector<int> temp2=temp;
        ans.push_back(temp2);
        next_permutation(temp2.begin(), temp2.end());
        while(temp!=temp2){
            ans.push_back(temp2);
            next_permutation(temp2.begin(),temp2.end());
        }
        return ans;
    }
};