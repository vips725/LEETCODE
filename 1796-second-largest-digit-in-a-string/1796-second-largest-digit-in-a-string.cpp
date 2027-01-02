class Solution {
public:
    int secondHighest(string s) {

        stack<int> st;
        set<int> digits;

        for(char ch : s){
            if(isdigit(ch)){
                digits.insert(ch - '0');
            }
        }

        for(int num : digits){
            st.push(num);
        }

        if(st.size() < 2) return -1;

        st.pop();

        // Top is now second largest
        return st.top();
    }
};