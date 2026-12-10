class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        // unordered_map<int, int> mp;
        // vector<int> ans;
        // for(int i = 0; i < n; i++){
        //     mp[nums[i]]++;
        // }
        // for(int i = 1; i<=n; i++){
        //     if(mp.find(i)==mp.end()){
        //         ans.push_back(i);
        //     }
        // }
        vector<int> ans;
        for(int i = 0; i<n; i++){
            int idx = abs(nums[i])-1;
            nums[idx] = -abs(nums[idx]);
        }

        for(int i=0; i<n; i++){
            if(nums[i]>0){
                ans.push_back(i+1);
            }
        }

        
        return ans;
    }
};