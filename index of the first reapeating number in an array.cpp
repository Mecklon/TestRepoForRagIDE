#include <iostream>
using namespace std;
int ind(int array[],int size)
{
    for(int i=0;i<size;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(array[j]==array[i])
            {
                return i;
            }
        }
    }
    return -1;
}
int ind_opt(int array[],int size)
{
    int i,largest=INT_MIN,index=INT_MAX;
    for(i=0;i<size;i++)
    {
        largest=max(array[i],largest);
    }
    int arr[largest+1];
    for(i=0;i<largest+1;i++)
    {
        arr[i]=INT_MAX;
    }
    for(i=0;i<size;i++)
    {
        index=min(index,arr[array[i]]);
        arr[array[i]]=i;
    }
    return index;
}
int main()
{
    int num[]={1,5,3,4,3,6,1};
    int size=sizeof(num)/sizeof(int);
    cout<<ind(num,size)<<"\n"<<ind_opt(num,size);
    return 0;
}
