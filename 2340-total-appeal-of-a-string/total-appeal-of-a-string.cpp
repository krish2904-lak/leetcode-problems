class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26,-1);
        long long sum=0;
        long long ans=0;
        for(int i=0;i<s.size();i++){
            int ch=s[i]-'a';
            sum+=i-last[ch];
            ans+=sum;
            last[ch]=i;

        }
        return ans;
    }
};