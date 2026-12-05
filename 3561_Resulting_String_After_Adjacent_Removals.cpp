// LeetCode Problem 3561_Resulting_String_After_Adjacent_Removals
// Status: Accepted
// Language: C++


//  solution beats  100% in TC 
class Solution {
private: 
    bool areConsecutive(char first, char second){
        int diff = abs(first - second);
        return diff == 1 || diff == 25; 
    }
public:
    string resultingString(string s) {
        int i = 0;
        for (int j = 0; j < (int)s.size(); j++) {
            char curr = s[j];
            if (i > 0 && areConsecutive(s[i - 1], curr)) {
                i--;
            } else {
                s[i] = curr;
                i++;
            }
        }
        return s.substr(0, i);
    }
};





//  solution beats 9.79% in TC 
class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string result = "";

        for(int i = 0; i < s.length(); i++){

            if(st.empty()){ 
                st.push(s[i]);
            }

            else {
                if(abs(st.top() - s[i]) == 1 || (st.top() == 'a' && s[i] == 'z') || (st.top() == 'z' && s[i] == 'a')){
                    st.pop();
                } else {
                    st.push(s[i]);
                }
            }
        }


        if(st.empty()) return result;

        while(!st.empty()){
            char c = st.top();
            result += c;
            st.pop();
        }

        reverse(result.begin(), result.end());

        return result ; 
    }
};






