class Solution {
public:
    int find_leftmost_position(vector<int> & nums, int target, int size){
        int l = 0, r = size-1;
        int left_most = -1;

        while(l<=r){
            int mid = l + (r-l)/2;

            if(nums[mid]==target){
                left_most = mid;
                r = mid -1;
            }
            else if(nums[mid]<target){
                l = mid + 1;
            }
            else{
                r = mid -1;
            }
        }
        return left_most;
    }

    int find_rightmost_position(vector<int> & nums, int target, int size){
        int l = 0, r = size - 1;
        int right_most= -1;

        while(l<=r){
            int mid = l +(r-l)/2;
            if(nums[mid]==target){
                right_most = mid;
                l = mid+1;
            }
            else if(nums[mid]<target){
                l = mid + 1;
            }
            else{
                r = mid - 1;
            }
        }
        return right_most;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();

        int left_most = find_leftmost_position(nums, target, n);
        int right_most = find_rightmost_position(nums, target, n);
        
        return {left_most, right_most};

    }
};