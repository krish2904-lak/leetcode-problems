class Solution {
public:
    int minDeletions(string s) {
        unordered_map<char,int> mp;

        for(char ch : s){
            mp[ch]++;
        }

        unordered_set<int> st;
        int cnt = 0;

        for(auto x : mp){
            int f = x.second;

            while(f > 0 && st.find(f) != st.end()){
                f--;
                cnt++;
            }

            if(f > 0){
                st.insert(f);
            }
        }

        return cnt;
    }
};