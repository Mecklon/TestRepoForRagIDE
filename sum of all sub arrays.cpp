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
    int size;
    cout<<"Enter size of array :";
    cin>>size;
    int nums[size];
    cout<<"Enter elements of array :\n";
    for(int i=0;i<size;i++)
    {
        cin>>nums[i];
    }
    cout<<sum(nums,size);
    return 0;
}
