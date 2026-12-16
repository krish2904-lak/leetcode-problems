class Solution {
public:
    int characterReplacement(string s, int k) {
       unordered_map<char,int>mp;
       int left=0;
       int maxi=0;
       int maxfreq=0;
       for(int right=0;right<s.size();right++){
        mp[s[right]]++;
        maxfreq=max(maxfreq,mp[s[right]]);

        while((right-left+1)-maxfreq>k){
            mp[s[left]]--;
            left++;
        }
        maxi=max(maxi,right-left+1);
       }
       return maxi;

        
    }
};