class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {

        unordered_map<int,int> mp;

        vector<int> ans;


        for(int i = 0 ; i<nums2.size() ; i++){
            mp[nums2[i]] = i;

        }

        for(int  j = 0 ; j< nums1.size() ; j++){
            int x  = mp[nums1[j]];
            for(int k = x ; k<nums2.size() ; k++){
                if(nums2[k]>nums1[j]){
                    ans.push_back(nums2[k]);
                    break;
                }
                if(k == nums2.size()-1){
                    ans.push_back(-1);
                }

            }
        }

        
        return ans;
    }
};