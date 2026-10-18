//LeetCode - 227
#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main()
{
    string s = "3+2*2";
    stack<int> st;
    char prevop = '+',ch;
    int num = 0;
    int ans = 0;
    for(int i =0;i<s.length();i++)
    {
        ch = s[i];
        if(isdigit(ch))
            num = num * 10 + ch - '0';
        if((ch != ' ' && !isdigit(ch)) || i == s.length() - 1)
        {
            if(prevop == '+')
                st.push(num);
            else if(prevop == '-')
                st.push(-num);
            else if(prevop == '*')
            {
                int top = st.top();
                st.pop();
                top = top * num;
                st.push(top);
            }
            else if(prevop == '/')
            {
                int top = st.top();
                st.pop();
                top = top / num;
                st.push(top);
            }
            prevop = ch;
            num = 0;
        }
    }
    while(!st.empty())
    {
        ans = ans + st.top();
        st.pop();
    }
    cout<<ans;
}