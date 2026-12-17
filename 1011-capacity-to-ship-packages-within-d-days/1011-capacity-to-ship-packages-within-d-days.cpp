class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int n  = weights.size();

        int low = *max_element(weights.begin(),weights.end());
        long long high = accumulate(weights.begin(),weights.end(),0LL);
        int min_wt = INT_MAX;


        while(low <= high){
            long long mid = low+(high-low)/2;

            int cur_days =1;
            int temp_w = mid;
            for(int i = 0 ; i<n ; i++){
                int x = weights[i];
                if(temp_w ==x){
                    cur_days = i==(n-1) ? cur_days :++cur_days;
                    temp_w = mid;
                }
                else if(temp_w<x){
                    cur_days++;
                    temp_w = mid - x;
                }
                else if(temp_w>x){
                    temp_w = temp_w-x;
                }
            }

            cout<<cur_days<<" "<<mid<<endl;
      
            if(cur_days <= days){
                min_wt = min_wt>mid ? mid : min_wt;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }

        return min_wt;


    }
};