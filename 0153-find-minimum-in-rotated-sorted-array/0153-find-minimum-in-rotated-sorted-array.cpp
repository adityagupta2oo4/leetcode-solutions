class Solution {
public:
    int findMin(vector<int>& nums) {


        //edge case 
        int n =nums.size();
        if(nums[0] <= nums[n-1]) return nums[0];
        int low = 0;
        int high = n-1;

        while(low<=high){

            int mid = low + (high-low)/2;

            if(mid != 0 && nums[mid]<nums[mid-1] ) return nums[mid];
            else if(nums[low] <= nums[high]) return nums[low];
            else if(nums[low] <= nums[mid]) low = mid+1;
            else if(nums[mid]<=nums[high]) high = mid-1;

        }
        
        return -1;
        
    }

};