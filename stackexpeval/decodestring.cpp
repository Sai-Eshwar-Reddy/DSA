//LeeetCode - 394
#include<iostream>
#include<string>
#include<stack> 
using namespace std;
int main()
{
    stack<int> num;
    stack<string> st;
    string s = "3[a]2[bc]";
    int number = 0;
    string ans = "",curr = "";
    for(char c : s)
    {
        if(isdigit(c))
            number = number * 10 + c - '0';
        else if(c == '[')
        {
            num.push(number);
            st.push(curr);
            number = 0;
            curr = "";
        }
        else if(c == ']')
        {
            int n = num.top();
            num.pop();
            string prev = st.top();
            st.pop();
            ans = "";
            for(int i = 0;i < n;i++)
            {
                ans = ans + curr;
            }
            curr = prev + ans;
        }
        else
        {
            curr = curr + c;
        }
    }
    cout<<curr;
}