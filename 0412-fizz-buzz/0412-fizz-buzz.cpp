class Solution {
public:
    vector<string> fizzBuzz(int n) {

        vector<string> ans(n);
    

        for(int x = 0 ; x<n ; x++){
            int i = x+1;
            if(i%3 == 0 && i%5 == 0) ans[x] = "FizzBuzz";
            else if(i%3 == 0) ans[x] = "Fizz";
            else if(i%5 == 0 ) ans[x] = "Buzz";
            else ans[x] = to_string(i);;
        }

        return ans;
        
    }
};