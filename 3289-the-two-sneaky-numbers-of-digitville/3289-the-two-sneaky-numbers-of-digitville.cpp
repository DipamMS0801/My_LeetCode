class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> freq(n, 0);

        for(int i = 0; i<n; i++){
            freq[nums[i]]++;
            if(freq[nums[i]]==2){
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};