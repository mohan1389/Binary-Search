class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size(), low = 0, high = n-1;

        while(low<=high){
            int mid = low + (high-low)/2;

            if(nums[mid] == target) return true;

            if(nums[low] == nums[mid] && nums[high] == nums[mid]){ // ye isiliye check kia kyuki numbers duplicate ho skte hai
                low++;
                high--;
                continue;
            }

            // kyuki array rotatd hai, to check krna padega kii right mein search kaein yaa left mein.
            // agar muje right mein dhundna hai
            if(nums[low] > nums[mid]){ // right half is sorted
                if(target >= nums[mid] && target <= nums[high]) low = mid+1;
                else high = mid-1;
            }
            else{ //left half is sorted
                if(target <= nums[mid] && target >= nums[low]) high = mid-1;
                else low = mid+1;
            }
        }

        return false;
    }
};
