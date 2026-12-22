class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
       unordered_map<int,int>mp;
       for(int i=0;i<arr.size();i++){
        mp[arr[i]]++;
       }
        vector<int>freq;
           for(auto x : mp){
            freq.push_back(x.second);
        }

        sort(freq.begin(), freq.end());

        int cnt = mp.size();

        for(int i = 0; i < freq.size(); i++){
            if(freq[i] <= k){
                k -= freq[i];
                cnt--;
            }
            else{
                break;
            }
        }

        return cnt;
        
       
    }
};