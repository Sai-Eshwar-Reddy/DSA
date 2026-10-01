#include<iostream>
#include<vector>
#include<stack> 
using namespace std;
int main()
{
    vector<int> asteriod = {5,10,-5};
    vector<int> res;
    stack<int> s;
    for(int i=0;i<asteriod.size();i++)
    {
        int destroyed = false;
        while(!s.empty() && asteriod[i] < 0 && asteriod[s.top()] > 0)
        {
            if(asteriod[s.top()] == abs(asteriod[i]))
            {
                s.pop();
                destroyed =true;
                break;
            }
            else if(asteriod[s.top()] < abs(asteriod[i]))
                s.pop();
            else
            {
                destroyed = true;
                break;
            }
        }
        if(!destroyed)
            s.push(i);
    }
    while(!s.empty())
    {
        res.push_back(asteriod[s.top()]);
        s.pop();
    }
    reverse(res.begin(),res.end());
    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<" ";
    }
}