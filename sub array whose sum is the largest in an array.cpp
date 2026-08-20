#include <iostream>
#include <limits>
using namespace std;
void max1(int array[],int size)    //>>O(n^3)
{
    int sum=0,largest=0,start=0,end=0,i,j,k;
    cout<<"The array :";
    for(i=0;i<size;i++)
    {
        cout<<array[i]<<",";
    }
    cout<<"\n";
    for(i=0;i<size;i++)
    {
        for(j=i;j<size;j++)
        {
            for(k=i;k<=j;k++)
            {
                sum=sum+array[k];
            }
            if(sum>largest)
            {
                largest=sum;
                start=i;
                end=j;
            }
            sum=0;
        }
    }
    cout<<"The largest possible sum :"<<largest<<"\n"<<"start :"<<start<<"\n"<<"end :"<<end<<"\n";
}
void max2(int array[],int size)    //>>O(n^2)
{
    int sum=0,largest=0,start=0,end=0,i,j,k;
    cout<<"The array :";
    for(i=0;i<size;i++)
    {
        cout<<array[i]<<",";
    }
    cout<<"\n";
    for(i=0;i<size;i++)
    {
        for(j=i;j<size;j++)
        {
            sum=sum+array[j];
            if(sum>largest)
            {
                largest=sum;
                start=i;
                end=j;
            }
        }
        sum=0;
    }
    cout<<"The largest possible sum :"<<largest<<"\n"<<"start :"<<start<<"\n"<<"end :"<<end<<"\n";
}
void max3(int array[],int size)  //>>O(n^2)
{
    int temp[size+1],i,sum=0,j,largest=array[1],start,end;
    temp[0]=0;
    for(i=0;i<size;i++)
    {
        cout<<array[i]<<",";
    }
    cout<<"\n";
    for(i=1;i<size+1;i++)
    {
        temp[i]=temp[i-1]+array[i-1];
    }
    cout<<"cumulative sum :";
    for(i=0;i<size+1;i++)
    {
        cout<<temp[i]<<",";
    }
    cout<<"\n";
    for(i=1;i<size+1;i++)
    {
        for(j=0;j<i;j++)

        {
            if(largest<temp[i]-temp[j])
            {
                start=j;
                end=i-1;
                largest=temp[i]-temp[j];
            }
        }
    }
    cout<<"The largest possible sum :"<<largest<<"\n"<<"start :"<<start<<"\n"<<"end :"<<end<<"\n";
}
void kadane(int array[],int size)   //>>O(n)
{
    int largest=INT_MIN,sum=0;
    for(int i=0;i<size;i++)
    {
        sum=sum+array[i];
        if(sum<0)
        {
            sum=0;
        }
        largest=max(sum,largest);
    }
    cout<<"largest possible sum :"<<largest;
}
int main()
{
    int array[]={5,4,-1,7,8};
    int size=sizeof(array)/sizeof(int);
    max1(array,size);
    max2(array,size);
    max3(array,size);
    kadane(array,size);
    return 0;
}
