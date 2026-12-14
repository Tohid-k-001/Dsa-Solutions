class Solution {
public:
    int findGCD(vector<int>& nums) {
        
        int max_int = INT_MIN;
        int min_int = INT_MAX;

        int n=nums.size();

        for(int i=0,j=n-1; i<=n-1,j>=0;){
            if(min_int >= nums[i]){
                min_int =nums[i];
            }
            if(max_int <=nums[j]){
                max_int= nums[j];
            }
            i++;
            j--;
        }
        return gcd(min_int,max_int);
    }
};