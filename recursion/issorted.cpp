#include<iostream>
using namespace std;
bool issorted(int arr[],int i,int s)
{
    if(i==s-1)
        return true;
    if(arr[i]>arr[i+1]) 
        return false;
    return issorted(arr,i+1,s);
}
int main()
{
    int arr[] = {10,20,30,40,50};
    bool res = issorted(arr,0,5);
    cout<<res;
}