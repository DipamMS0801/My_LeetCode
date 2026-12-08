
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        long long totalSum = 0;

        // Step 1: Calculate total sum
        for(int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        long long leftSum = 0;
        long long mini = LLONG_MAX;

        int index = 0;

        // Step 2: Traverse the array
        for(int i = 0; i < n; i++) {

            // Calculate left sum
            leftSum += nums[i];

            // Calculate left average
            long long leftAvg = leftSum / (i + 1);

            // Calculate right sum
            long long rightSum = totalSum - leftSum;

            // Calculate right average
            long long rightAvg = 0;

            if(i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }

            // Calculate average difference
            long long diff = abs(leftAvg - rightAvg);

            // Update minimum difference
            if(diff < mini) {
                mini = diff;
                index = i;
            }
        }

        return index;
    }
};
