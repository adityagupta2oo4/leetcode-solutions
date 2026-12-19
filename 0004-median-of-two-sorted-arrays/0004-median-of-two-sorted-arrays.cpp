
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int m = nums1.size();
        int n = nums2.size();

        // Always binary search on the smaller array
        if (m > n) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int low = 0;
        int high = m;

        int leftSize = (m + n + 1) / 2;

        while (low <= high) {

            int mid1 = low + (high - low) / 2;
            int mid2 = leftSize - mid1;

            // Boundary elements
            int left1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
            int right1 = (mid1 == m) ? INT_MAX : nums1[mid1];

            int left2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];
            int right2 = (mid2 == n) ? INT_MAX : nums2[mid2];

            // Correct partition
            if (left1 <= right2 && left2 <= right1) {

                if ((m + n) % 2 == 1) {
                    return max(left1, left2);
                }

                return (max(left1, left2) + 
                        (double)min(right1, right2)) / 2.0;
            }

            // Move binary search
            else if (left1 > right2) {
                high = mid1 - 1;
            }
            else {
                low = mid1 + 1;
            }
        }

        return 0.0;
    }
};
