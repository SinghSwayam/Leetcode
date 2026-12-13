class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack <string> st;

        for(string t : tokens){
            if(t == "+" || t == "-" || t == "*" || t == "/"){
                int num2 = stoi(st.top());
                st.pop();

                int num1 = stoi(st.top());
                st.pop();

                switch(t[0]){
                    case '+':
                        st.push(to_string(num1+num2));
                        break;
                    case '-':
                        st.push(to_string(num1-num2));
                        break;
                    case '*':
                        st.push(to_string(num1*num2));
                        break;
                    case '/':
                        st.push(to_string(num1/num2));
                        break;
                    default:
                        break;
                }
            }else{
                st.push(t);
            }
        }
        
        return stoi(st.top());
    }
};