// class Solution {
// public:
//     int findCenter(vector<vector<int>>& edges) {
//         int n = edges.size();
//         unordered_map<int,int>mp;

//         for(auto a:edges){
//             mp[a[0]]++;
//             mp[a[1]]++;
//         }
//         for(auto i:mp){
//             if(i.second==n)return i.first;
//         }
//         return -1;
//     }
// };

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        return edges[0][1];
    }
};