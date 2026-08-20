#include<iostream>
#include <string>
#include <algorithm>
using namespace std;
int sum(int num)
{
    if(num>1)
    {
        return num+sum(num-1);
    }
    else
    {
        return 1;
    }
}
int pow(int num,int power)
{
    if(power==0)
    {
        return 1;
    }
    else
    {
        return num*pow(num,power-1);
    }
}
int fac(int num)
{
    if(num==1)
    {
        return 1;
    }
    else
    {
        return fac(num-1)*num;
    }
}
int fib(int n)
{
    if(n==2)
    {
        return 1;
    }
    else if(n==1)
    {
        return 0;
    }
    else
    {
        return fib(n-1)+fib(n-2);
    }
}
int issort(int array[],int size)
{
    if(size==1)
    {
        return 1;
    }
    else
    {
        int restarray=issort(array+1,size-1);
        return(restarray&&array[0]<array[1]);
    }
}
void ascend(int num)
{
    if(num>0)
    {
        ascend(num-1);
        cout<<num;
    }
}
void descend(int num)
{
    if(num>0)
    {
        cout<<num;
        descend(num-1);
    }
}
int firstocc(int array[],int size,int i,int key)
{
    if(array[i]==key)
    {
        return i;
    }
    else
    {
        return firstocc(array,size,i+1,key);
    }
}
int lastocc(int array[],int size,int key)
{
    if(array[size]==key)
    {
        return size;
    }
    else
    {
        return lastocc(array,size-1,key);
    }
}
void reverse(string name)
{
    if(name.length()==0)
    {
        return;
    }
    else
    {
        name=name.substr(1);
        reverse(name);
        cout<<name[0];
    }
}
int main()
{
    string name="mecklon";
    reverse(name);
}

