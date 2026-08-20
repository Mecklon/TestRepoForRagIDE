#include <iostream>
#include <cmath>
using namespace std;
int search(int num,int array[],int size)
{
    int s=0,e=size-1,mid;
    while(s<=e)
    {
        mid=(s+e)/2;
        if(array[mid]==num){return array[mid];}
        else if(array[mid]<num){s=mid+1;}
        else{e=mid-1;}
    }
    return -1;
}
int main()
{
    int array[]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int size=sizeof(array)/sizeof(int);
    for(int i=1;i<=size;i++)
    cout<<search(i,array,size)<<" ";
}
