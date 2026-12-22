class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int distinct = 0;
        for(auto c:s){
            if(freq[c-'a'] == 0) distinct++;
            freq[c-'a']++;
        }
        if(k>=distinct)return 0;
        sort(freq.begin(),freq.end());
        int ans=0;
        for(int i=0 ;i<26-k;i++){
            ans+=freq[i];
        }
        return ans;
    }
};