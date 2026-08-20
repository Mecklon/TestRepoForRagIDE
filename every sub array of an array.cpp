#include <iostream>
using namespace std;
void sub(int array[],int size)
{
    for(int i=0;i<size;i++)
    {
        for(int j=i;j<size;j++)
        {
            for(int k=i;k<=j;k++)
            {
                cout<<array[k];
            }
            cout<<"\n";
        }
    }
}
int main()
{
    int nums[]={1,4,6,2,5,8},size=sizeof(nums)/sizeof(int);
    sub(nums,size);
}
