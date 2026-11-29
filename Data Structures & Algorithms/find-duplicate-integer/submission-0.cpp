class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> S;
        int ans;
        for( int i = 0 ; i < nums.size() ; i++){
            if( S.find(nums[i]) != S.end() ){
                ans = nums[i];
                break;
            }
            S.insert(nums[i]);
        }
        return ans;
    }
};
