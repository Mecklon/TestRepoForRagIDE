#include <iostream>
using namespace std;
void fun(int array[],int size,int target)
{
    int sum=0,start=0,end=0,i=0;
    while(i<size)
    {
        for(;sum+array[i]<target;i++)
        {
            sum+=array[i];
        }
        end=i;
        if(sum+array[i]==target)
        {
            cout<<"the subarray :";
            for(int i=start;i<=end;i++)
            {
                cout<<array[i]<<",";
            }
            cout<<"\n";
            cout<<"start :"<<start<<"\n"<<"end :"<<end<<"\n"<<"sum :"<<sum+array[i];
            return;
        }
        for(;sum+array[i]>target;start++)
        {
            sum-=array[start];
        }
    }
}
int main()
{
    int nums[]={1,2,6,3,5,8,9},size=sizeof(nums)/sizeof(int);
    fun(nums,size,11);
    return 0;
}
