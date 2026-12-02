class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int n = nums.size();

        // Accepted brute forcee approach (seperate even and odd in two arrays then merge them both in answer array)

        // T.C. = O(n)
        // S.C. = O(n)
        // vector<int> even;
        // vector<int> odd;
        // for(int i = 0; i < n; i++){
        //     if(nums[i] % 2 == 0){
        //         even.push_back(nums[i]);
        //     }
        //     else{
        //         odd.push_back(nums[i]);
        //     }
        // }
        // vector<int> ans(n);
        // int oddsize = odd.size();
        // int evensize = even.size();
        // for(int i = 0; i<evensize; i++){
        //     ans[i] = even[i];
        // }
        // for(int i = 0; i < oddsize; i++){
        //     ans[evensize + i] = odd[i];
        // }
        // return ans;

        
        
        if(n==1) return nums;
        // On submitting few test cases failed

        // int start = 0;
        // int end = n-1;
        // while(start < end){
        //     if(nums[start] % 2 == 0 || nums[end] % 2 == 0){
        //     swap(nums[start], nums[end]);
        //     }
        //     start++;
        //     end--;
        // }

        // New approach

        // T.C. = O(n)
        // S.C. = O(1)
        int j = 0;
        for(int i = 0; i < n; i++){
            if(nums[i] % 2 != 0){
                continue;
            }
            else{
                swap(nums[i], nums[j]);
                j++;
            }
        }
        return nums;

    }
};