//Leetcode - 856
#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main()
{
    int marks = 0;
    stack<int> st;
    st.push(0);
    string s = "(()())";
    for(int i = 0;i<s.size();i++)
    {
        if(s[i] == '(')
            st.push(0);
        else
        {
            int inner = st.top();
            st.pop();
            marks = max(2*inner,1);
            st.top() = st.top() + marks;
        }
    }
    cout<<st.top();
}