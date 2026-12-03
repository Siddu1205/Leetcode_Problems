class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<int> s(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            int reversed=0;
            while(nums[i]>0){
                int digit=nums[i]%10;
                reversed=reversed*10+digit;
                nums[i]/=10;
            }
            s.insert(reversed);
        }
        return s.size();
    }
};