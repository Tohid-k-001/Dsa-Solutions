class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int > ans;

        int min = *min_element(nums.begin(), nums.end());
        int max = *max_element(nums.begin(),nums.end());

        unordered_set<int>seen(nums.begin(),nums.end());

        for(int n=min ; n<=max; n++){
            if(seen.find(n) == seen.end()){
                ans.push_back(n);
            }
        }

        return ans;
    }
};