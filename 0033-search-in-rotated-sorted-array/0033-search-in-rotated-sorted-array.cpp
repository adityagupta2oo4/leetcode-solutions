class Solution {
public:
    int search(vector<int>& nums, int target) {

        int n = nums.size();

        //edge case
        
        int low = 0 ;
        int high = n-1;
        if(nums[low] == target) return low;
        if(nums[high] == target) return high;


        while(low<=high){
            int mid  = low + (high-low)/2;
            if(nums[mid]== target) return mid;
            else if(nums[low]<=nums[mid]){
                if(target<nums[low] || target>nums[mid]) low = mid+1;
                else high = mid-1;
            }
            else if(nums[mid]<=nums[high]){
                if(target<nums[mid] || target>nums[high]) high = mid-1;
                else low = mid+1;
            }
        
        }


        return -1;   
    }
};