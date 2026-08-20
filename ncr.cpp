#include<iostream>
using namespace std;
int fac(int num)
{
    if(num==0){return 1;}
    if(num!=1)
    {
        return num*fac(num-1);
    }
    else
    {
        return 1;
    }
}
int main()
{
    int n,r,num;
    cout<<"enter the n and r :";cin>>n>>r;
    num=fac(n)/(fac(n-r)*fac(r));
    cout<<num;
    return 0;
}

