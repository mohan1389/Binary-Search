class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0, high = nums.size()-1;
        int ans = 1e9;
        while(low<=high){
            int mid = low + (high-low)/2;

            //if left half is sorted
            if(nums[low]<=nums[mid]){
                ans = min(nums[low],ans);
                low = mid+1;
            }
            else{ // if right half is sorted
                ans = min(nums[mid], ans);
                high = mid-1;
            }
        }
        return ans;
    }
};
