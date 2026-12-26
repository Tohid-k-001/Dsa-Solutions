class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        for (int num:bulbs){
            auto it = find(ans.begin(),ans.end(), num);
            if(it == ans.end()){
                ans.push_back(num);
            }else{
                ans.erase(it);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};