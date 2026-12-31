class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        int n = edges.size();
        for(int i=0;i<n;i++){
            mp[edges[i][0]]++;
            mp[edges[i][1]]++;
        }
        for(auto m :mp){
            if(m.second==n){
                return m.first;
            }
        }
        return -1;
    }
};