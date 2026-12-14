#include<iostream>
using namespace std;
int summ(vector<int> nums,int a,int b)
{
    if(a==b)
        return 0;
    return nums[a] + summ(nums,a+1,b);
}
int main()
{
    vector<int> nums = {2,4,6,8,10};
    int res = summ(nums,0,5);
    cout<<res;
}