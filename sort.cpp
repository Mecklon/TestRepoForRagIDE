#include <iostream>
using namespace std;
void print(int arr[],int size)
{
    cout<<"array elements :";
    for(int i=0;i<size;i++)
    cout<<arr[i]<<" ";
    cout<<"\n";
}
void selectionsort(int arr[],int size)
{
    int k,smallest;
    for(int i=0;i<size-1;i++)
    {
        k=i;
        smallest=arr[i];
        for(int j=i+1;j<size;j++)
        {
            if(arr[j]<smallest)
            {
                smallest=arr[j];
                k=j;
            }
        }
        arr[k]=arr[i];
        arr[i]=smallest;
    }
}
void bubblesort(int arr[],int size)
{
    int temp;
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<size-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
void insertionsort(int arr[],int size)
{
    int j,temp;
    for(int i=1;i<size;i++)
    {
        temp=arr[i];
        j=i-1;
        while(arr[j]>temp&&j>=0)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}
int main()
{
    int arr1[]={1,5,2,43,76,23,98,24,54,22,44,77,65};
    int size=sizeof(arr1)/sizeof(int);
    print(arr1,size);
    cout<<"After selection sort \n";
    selectionsort(arr1,size);
    print(arr1,size);
    cout<<"\n";

    int arr2[]={1,5,2,43,76,23,98,24,54,22,44,77,65};
    print(arr2,size);
    cout<<"After bubble sort \n";
    bubblesort(arr2,size);
    print(arr2,size);
    cout<<"\n";

    int arr3[]={1,5,2,43,76,23,98,24,54,22,44,77,65};
    print(arr3,size);
    cout<<"After insertion sort \n";
    insertionsort(arr3,size);
    print(arr3,size);
    cout<<"\n";
    return 0;
}
