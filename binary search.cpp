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
    int size;
    cout<<"Enter size of array :";
    cin>>size;
    int array[size];
    cout<<"Enter sorted elements of array :\n";
    for(int i=0;i<size;i++)
    {
        cin>>array[i];
    }
    int target;
    cout<<"Enter number to search :";
    cin>>target;
    cout<<search(target,array,size);
    return 0;
}
