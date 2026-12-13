#include <bits/stdc++.h>
using namespace std;
bool isValid(string s)
{
    stack<char> st;
    int n=s.size();
    if(n&1) return false; //for valid it should have equal open and closing brackets
    for(char c:s){
        if(c=='(') st.push(')');
        else if(c=='{') st.push('}');
        else if(c=='[') st.push(']');
        else {
            if(st.empty()||c!=st.top()) return false;
            st.pop();
        }
    }return true;

}

int main() {
    string s = "{({()})}";
    cout<<isValid(s)<<endl;

    return 0;
}