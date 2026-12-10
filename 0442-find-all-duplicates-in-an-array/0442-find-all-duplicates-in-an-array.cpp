class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
       vector<int> ans;
    //    unordered_map<int, int> freq;
       int n = nums.size();

    //    for(int i = 0; i < n; i++){
    //     freq[nums[i]]++;
    //    } 
    //    for(int i = 0; i < n ; i++){
    //     if(freq[nums[i]] > 1){
    //         ans.push_back(nums[i]);
    //         freq[nums[i]] = 0;
    //     }
    //    }

    for(int i = 0; i < n; i++){
        int idx=abs(nums[i]) - 1;

        if(nums[idx] < 0){
            ans.push_back(abs(nums[i]));
        }
        else{
            nums[idx] = -nums[idx];
        }
    }
       return ans;
    }
};