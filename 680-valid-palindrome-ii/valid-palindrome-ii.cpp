class Solution {
public:
     bool palindrome(string s,int i,int j){
        int left=i,right=j;
        while(left<right){
            if(s[left] != s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
    bool validPalindrome(string s) {
        int left=0,right=s.length()-1;
        while(left<right){
            if(s[left] != s[right]){
                if(palindrome(s,left+1,right) || palindrome(s,left,right-1)){
                    return true;
                }else{
                    return false;
                }
            }
            left++;
            right--;
        }
        return true;
    }
};