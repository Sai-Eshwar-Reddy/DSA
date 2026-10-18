//LeetCode - 150
#include<iostream>
#include<vector>
#include<string> 
#include<stack> 
using namespace std;
int main()
{
    stack<int> st;
    int num=0;
    vector<string> tokens = {"2","1","+","3","*"};
    for(int i = 0;i<tokens.size();i++)
    {
        if(tokens[i] == "+")
        {
            num = st.top();
            st.pop();
            st.top() = st.top() + num;
        }
        else if(tokens[i] == "-")
        {
            num = st.top();
            st.pop();
            st.top() = st.top() - num;
        }
        else if(tokens[i] == "*")
        {
            num = st.top();
            st.pop();
            st.top() = st.top() * num;
        }
        else if(tokens[i] == "/")
        {
            num = st.top();
            st.pop();
            st.top() = st.top() / num;
        }
        else
        {
            st.push(stoi(tokens[i]));
        }
    }
    cout<<st.top();
}