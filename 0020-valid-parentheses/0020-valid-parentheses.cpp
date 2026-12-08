class Solution {
public:
    bool isValid(string s) {
        
        stack<char> st;
        for(char &c : s){
            
            if(st.size()){
                char x = st.top();
                switch(c){
                    case ')': {
                        if(x != '(') return false;
                        else st.pop();
                    }
                    break;
                    case '}' : {
                        if(x != '{') return false;
                        else st.pop();
                    }
                    break;
                    case ']': {
                        if(x != '[') return false;
                        else st.pop();
                    }
                    break;
                    default : st.push(c);
                }
            }
            else{
                st.push(c);
            }
        }
        if(st.empty()) return true;
        return false;
    }
};