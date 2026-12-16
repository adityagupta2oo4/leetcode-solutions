class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int max = *max_element(piles.begin(),piles.end());

        int low = 1;
        int high = max;
        int min = INT_MAX;

        while(low<=high){
            int mid = low + (high-low)/2;

            // calculatig the time spent eating for mid

            long tot_time = 0;

            for(int x: piles){
                int temp = (x + mid - 1) / mid;
                tot_time += temp;
            }

            if(tot_time <= h){
                min = mid<min ? mid : min;
                high = mid-1;
            }
            else if(tot_time > h){
                low = mid+1;
            }


            
        }

        return min;
    }
};