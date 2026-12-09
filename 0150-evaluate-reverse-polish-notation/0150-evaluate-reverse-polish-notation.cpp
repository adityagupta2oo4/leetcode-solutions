class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int a,b;
        
        for(string x: tokens){
            
            if( x == "+" || x == "*" || x == "-" || x == "/"){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();

                switch(x[0]){
                    case '*':st.push(b*a);break;
                    case '+':st.push(b+a);break;
                    case '-':st.push(b-a);break;
                    case '/':st.push(b/a);break;
                }
            }else{
                st.push(stoi(x));
            }


           

        }

        return st.top();
    }
};