class Solution {
public:
    int uniqueLetterString(string s) {
        vector<int>last(26,-1);
        vector<int>second(26,-1);
        long long sum=0;
        long long ans=0;
        for(int i=0;i<s.size();i++){
            int ch=s[i]-'A';
            sum+=(i-last[ch])-(last[ch]-second[ch]);
            ans+=sum;
            second[ch]=last[ch];
            last[ch]=i;
        }
        return ans;
    }
};