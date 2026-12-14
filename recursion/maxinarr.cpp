#include<iostream>
using namespace std;
int lar=0;
int maxx(vector<int> nums,int i,int n)
{
    if(i == n-1)
        return nums[i];
    return max(nums[i],maxx(nums,i+1,n));
}
int main()
{
    vector<int> nums = {12, 45, 7, 89, 23};
    cout<<maxx(nums,0,5);
}