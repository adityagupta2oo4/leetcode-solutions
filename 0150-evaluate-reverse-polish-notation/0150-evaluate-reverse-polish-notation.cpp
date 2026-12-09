class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        
        for(string x: tokens){
            
            int a,b,temp;
            char y;
            if( st.size()>1 && (x == "+" || x == "*" || x == "-" || x == "/")){
                a = st.top();
                st.pop();
                b = st.top();
                st.pop();
                y = x[0];

                switch(y){
                    case '+':{
                        temp = b+a;
                        st.push(temp);
                    };break;
                    case '-':{
                        temp = b-a;
                        st.push(temp);
                    };break;
                    case '/':{
                        if(a == 0) return -1; // division by zero not allowed
                        temp = b/a;
                        st.push(temp);
                    };break;
                    case '*':{
                        temp = b*a;
                        st.push(temp);
                    };break;
                    default:{
                    
                    }
                }
            }else{
                st.push(stoi(x));
            }


           

        }

        return st.top();
    }
};