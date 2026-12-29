class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        int n = bulbs.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[bulbs[i]]++;
        }
        for(auto m:mp){
            if(m.second%2==1){
                ans.push_back(m.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};