#include<iostream>
using namespace std;
bool ispali(string &s,int l,int r)
{
    if(l>=r)
        return true;
    if(s[l]!=s[r])
        return false;
    return ispali(s,l+1,r-1);
}
int main()
{
    string s = "madan";
    if(ispali(s,0,s.size()-1))
        cout<<"Is Palindrome";
    else
        cout<<"Not a palindrome";
}