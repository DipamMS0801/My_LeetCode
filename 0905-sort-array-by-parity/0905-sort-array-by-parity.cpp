class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();
        vector<int> even;
        vector<int> odd;
        for(int i = 0; i < n; i++){
            if(nums[i] % 2 == 0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
        vector<int> ans(n);
        int oddsize = odd.size();
        int evensize = even.size();
        for(int i = 0; i<evensize; i++){
            ans[i] = even[i];
        }
        for(int i = 0; i < oddsize; i++){
            ans[evensize + i] = odd[i];
        }

        return ans;

    }
};