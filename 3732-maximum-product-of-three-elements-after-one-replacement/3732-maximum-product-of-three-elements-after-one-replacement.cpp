class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // int n = nums.size();
        // long long ten = 100000;
        // sort(nums.begin(), nums.end());
        // if(nums[0] < 0 && nums[1]< 0){
        //     return (1LL * nums[0] * nums[1] * ten);
        // }
        // else if(nums[0]<0 && nums[1]>=0){
        //     return (1LL * nums[0] * nums[n-1] * (-ten));
        // }
        // else if(nums[n-1]>0 && nums[n-2]>0){
        //     return (1LL * nums[n-1] * nums[n-2] * ten);
        // }
        // return 0;

        // long long a = 1LL*nums[0]*nums[1];
        // long long b = 1LL*nums[n-1]*nums[n-2];
        // long long c = 1LL*nums[0]*nums[n-1];
        // long long maxPair = max(a, b);

        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long x = 100000LL;

        long long ans = max({
            x * nums[n-1] * nums[n-2],
            -x * nums[0] * nums[n-1],
            x * nums[0] * nums[1]
        });
        return ans;
    }
};