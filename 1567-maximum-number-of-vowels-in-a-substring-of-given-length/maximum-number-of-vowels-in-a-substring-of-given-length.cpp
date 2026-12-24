class Solution {
public:
    int maxVowels(string s, int k) {
        int maxi=0;
        int l=0;
        int ans=0;
        for(int r=0;r<s.length();r++){
            if (s[r] == 'a' || s[r] == 'e' || s[r] == 'i' ||
                s[r] == 'o' || s[r] == 'u') {
                ans++;
            }
            while(r-l+1>k){
                if (s[l] == 'a' || s[l] == 'e' || s[l] == 'i' ||
                    s[l] == 'o' || s[l] == 'u') {
                    ans--;
                }
                l++;
            }
            
            if(r-l+1==k){
                maxi=max(ans,maxi);
            }
            
        }
        return maxi;
    }
};