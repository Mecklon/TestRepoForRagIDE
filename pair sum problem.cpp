#include <iostream>
using namespace std;
void pair1(int array[],int size,int target)
{
    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size;j++)
        {
            if(i==j){continue;}
            if(array[i]+array[j]==target)
            {
                cout<<"("<<i<<","<<j<<")\n";
            }
        }
    }
}

int main()
{
    int nums[]={1,2,6,3,5,8,9},size=sizeof(nums)/sizeof(int);
    pair1(nums,size,9);
}
