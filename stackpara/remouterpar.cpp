//LeetCode - 1021
#include<iostream>
#include<string> 
#include<stack>
using namespace std;
int main()
{
    string s = "(()())(())";
    string ans;
    stack<char> st;
    for(int i = 0;i<s.size();i++)
    {
        if(s[i] == '(')
        {
            if(!st.empty())
                ans = ans + s[i];
            st.push(s[i]);
        }
        else
        {
            st.pop();
            if(!st.empty())
                ans = ans + s[i];
        }
    }
    for(int i =0;i<ans.size();i++)
    {
        cout<<ans[i];
    }
}