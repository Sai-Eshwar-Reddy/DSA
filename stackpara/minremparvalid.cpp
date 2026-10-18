#include<iostream>
#include<string> 
#include<stack> 
using namespace std;
int main()
{
    string s = "lee(t(c)o)de)";
    string ans;
    stack<int> st,rev;
    for(int i = 0;i<s.size();i++)   
    {
        if(s[i] == '(')
            st.push(i);
        else if(s[i] == ')')
        {
            if(!st.empty() && s[st.top()] == '(')   
                st.pop();
            else    
                st.push(i);
        }
    }
    while(!st.empty())
    {
        rev.push(st.top());
        st.pop();
    }
    for(int i = 0;i<s.size();i++)
    {
        if(!rev.empty() && i == rev.top())
            rev.pop();
        else   
            ans.push_back(s[i]);
    }
    for(int i = 0;i<ans.size();i++)
    {
        cout<<ans[i];
    }
}