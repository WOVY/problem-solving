#include <bits/stdc++.h>

using namespace std;

bool solution(string s)
{
    stack<char> st;
    
    for (char c: s) {
        st.push(c);
        if (st.top() == ')') {
            st.pop();
            if (!st.empty() && st.top() != '(')
                return false;
            else if (!st.empty())
                st.pop();
            else if (st.empty())
                return false;
        }
    }

    if (st.empty())
        return true;
    else 
        return false;
}