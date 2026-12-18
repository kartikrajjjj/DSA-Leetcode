class Solution {
public:

    vector<vector<int>> ans;

    void helper(int index, vector<int> &nums, vector<int> &temp){
        if(index==nums.size()){
            ans.push_back(temp);
            return;
        }
        temp.push_back(nums[index]);
        helper(index+1, nums, temp);

        temp.pop_back();
        helper(index+1, nums, temp);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> temp;
        helper(0, nums, temp);
        return ans;
    }
};