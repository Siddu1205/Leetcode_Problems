class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n=nums.size();
        vector<int> prefix(n+1,0);
        vector<int> ans(n+1,0);

        for(int i=0;i<n;i++){
            prefix[i+1]=prefix[i]+nums[i];
        }

        return vector<int>(prefix.begin()+1,prefix.end());
    }
};