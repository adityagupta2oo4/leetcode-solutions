class Solution {
public:
    string removeDuplicates(string s) {

        string res;
        stack<char> st;

        for(int i = 0; i<s.size() ; i++){
            
            if( st.size()>0 && st.top() == s[i]){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }

        while(!st.empty()){
            res += st.top();
            st.pop();
        }

        string ans = "";

        for(int i = res.size()-1 ; i>=0 ; i--){
            ans +=res[i];
        }

        return ans;
        
    }
};