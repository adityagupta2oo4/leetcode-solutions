class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        int max = 0;
        int n = heights.size();

        stack<int> st_f;
        stack<int> st_b;
        vector<int> ans(n);

        for(int i = n-1; i>=0 ; i--){


            while(!st_f.empty() && heights[st_f.top()]>=heights[i]){
                st_f.pop();
            }


            int area1 = st_f.empty() ? heights[i]*(n-i) : heights[i]*(st_f.top()-i);
            ans[i] = area1;
            st_f.push(i);
        }

        for(int i = 0; i<n ; i++){

            while(!st_b.empty() && heights[st_b.top()]>=heights[i]){
                st_b.pop();
            }
            int area2 = st_b.empty() ? heights[i]*(i) : heights[i]*(i-st_b.top()-1);

            int fin_area = area2+ans[i];

            max = fin_area>max ? fin_area : max;
            st_b.push(i);

        }

        return max;
        
    }
};