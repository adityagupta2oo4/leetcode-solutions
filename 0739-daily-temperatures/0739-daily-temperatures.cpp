class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        vector<int> ans;
        stack<int> st;
        vector<int> index(temp.size());

        for(int i = temp.size() -1; i>=0 ; i--){
            
            while(!st.empty() && temp[st.top()] <= temp[i]){
                st.pop();
            }

            index[i]  = st.empty() ? i: st.top();

            st.push(i);
        }

        for(int j = 0 ; j<temp.size() ; j++){

            ans.push_back(index[j]-j); 
        }

        return ans;
    }
};