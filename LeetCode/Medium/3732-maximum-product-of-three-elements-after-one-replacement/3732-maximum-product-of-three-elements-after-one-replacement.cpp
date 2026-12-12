class Solution {
    using ll = long long;
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        ll cur = max({abs((ll)nums[0] *(ll)nums[n-1]),(ll)nums[0] *(ll)nums[1],(ll)nums[n-2] *(ll)nums[n-1]});
        return cur*10e4;
    }
};