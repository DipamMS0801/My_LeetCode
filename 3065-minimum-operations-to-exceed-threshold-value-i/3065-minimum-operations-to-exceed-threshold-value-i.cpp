class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        // sort(nums.begin(), nums.end());

        // int n = nums.size();

        // long long l = 0, r = n - 1, index = -1;
        // while(l <= r){
        //     long long mid = l + (r - l) / 2;
        //     if(nums[mid] == k){
        //         index = mid;
        //         r = mid - 1;
        //     }
        //     else if(nums[mid] < k){
        //         l = mid + 1;
        //     }
        //     else{
        //         r = mid - 1;
        //     }
        // }
        // return index; 

        int n = nums.size();
        int steps = 0;
        for(int i = 0; i < n; i++){
            if(nums[i]<k){
                steps++;
            }
        }
        return steps;
    }
    
};