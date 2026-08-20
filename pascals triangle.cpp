#include<iostream>
using namespace std;
int fac(int num)
{
    if(num>1)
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
    int num,i,j;
    cout<<"enter the number of rows :";cin>>num;
    for(i=0;i<num;i++)
    {
        for(j=0;j<num-i;j++){cout<<" ";}
        for(j=0;j<=i;j++)
        {
            cout<<fac(i)/(fac(i-j)*fac(j))<<" ";
        }
        cout<<"\n";
    }
    return 0;
}


