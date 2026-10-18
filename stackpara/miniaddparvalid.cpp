//LeetCode - 921
#include<iostream>
#include<stack> 
#include<string>
using namespace std;
int main()
{
    string s = "())";
    stack<int> st;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='(')
            st.push(s[i]);
        else
        {
            if(!st.empty() && (st.top()=='(' && s[i] == ')'))
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }
    }
    cout<<st.size();
}