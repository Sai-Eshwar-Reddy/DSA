#include<iostream>
using namespace std;
void revstr(string& s,int l,int r)
{
    if(l>r)
    {
        cout<<s;
        return;
    }
    swap(s[l],s[r]);
    revstr(s,l+1,r-1);
}
int main()
{
    string s = "hello";
    revstr(s,0,s.size()-1);
}