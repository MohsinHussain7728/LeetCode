class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        
        vector<int> ans;
        unordered_map<int,int> mpp(n+1);

        for(int i=0; i<n; i++){
            mpp[bulbs[i]]++;
        }

        for(auto it : mpp){
            if(it.second % 2 != 0){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
    }
};