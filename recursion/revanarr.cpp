#include<iostream>
using namespace std;
void reversee(vector<int>&arr,int l,int r)
{
    if(l>=r)
    {
        return;
    }
    swap(arr[l],arr[r]);
    reversee(arr,l+1,r-1);
}
int main()
{
    vector<int> arr = {1,2,3,4,5};
    reversee(arr,0,4);
    for(int i=0;i<arr.size();i++)
    {
        cout<<arr[i];
    }
}