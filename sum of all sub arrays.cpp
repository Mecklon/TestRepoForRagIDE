#include <iostream>
using namespace std;
int sum(int nums[],int size)
{
    int i=0,j,sum=0,temp=0;
    for(;i<size;i++)
    {
        for(j=i;j<size;j++)
        {
            temp+=nums[j];
            sum+=temp;
        }
        temp=0;
    }
    return sum;
}
int main()
{
    int nums[]={1,2,2},size=sizeof(nums)/sizeof(int);
    cout<<sum(nums,size);
}
