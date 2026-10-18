#include<iostream>
#include<stack>
#include<string> 
using namespace std;
int main()
{
    string s = "2-1+2";
    stack<int> st;
    int number=0;
    int sign = 1;
    int ans = 0;
    for(int i = 0;i<s.size();i++)
    {
        if(isdigit(s[i]))
        {
            number = (number * 10) + s[i] - '0';
        }
        else if(s[i] == '+')
        {
            ans = ans + (number * sign);
            sign = 1;
            number = 0;
        }
        else if(s[i] == '-')
        {
            ans = ans + (number * sign);
            sign = -1;
            number = 0;
        }
        else if(s[i] == '(')
        {
            st.push(ans);
            st.push(sign);
            ans = 0;
            number = 0;
            sign = 1;
        }
        else if(s[i] == ')')
        {
            ans = ans + (number*sign);
            number = 0;
            int st_sign = st.top();st.pop();
            int st_res = st.top();st.pop();
            ans = ans * st_sign;
            ans = ans + st_res;
        }
    }
    ans = ans + (number * sign);
    cout<<ans;
}