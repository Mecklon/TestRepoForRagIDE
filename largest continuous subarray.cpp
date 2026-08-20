#include<iostream>
#include<cmath>
using namespace std;
int sub(int array[],int size)
{
    int largest=2,temp=2;
    for(int i=1;i<size;i++)
    {
        if((array[i-1]-array[i])==(array[i]-array[i+1]))
        {
            temp++;
            if(temp>largest)
            {
                largest=temp;
            }
        }
        else
        {
            temp=2;
        }
    }
    return largest;
}
int main()
{
    int nums[]={1,2,3,5,7,9,11};
    int size=sizeof(nums)/sizeof(int);
    cout<<sub(nums,size);
}
