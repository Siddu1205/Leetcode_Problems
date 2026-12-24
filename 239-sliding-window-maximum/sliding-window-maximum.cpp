class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int l=0;
        vector<int> ans;
        multiset<int> set;
        for(int r=0;r<nums.size();r++){
            set.insert(nums[r]);

           
            
            if(r-l+1==k){
                ans.push_back(*set.rbegin());
            }
             if(r-l+1>=k){
                set.erase(set.find(nums[l]));
                l++;
            }
            
        }
        return ans;
    }

};