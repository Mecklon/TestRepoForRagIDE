#include <iostream>
using namespace std;
using namespace std;
int i=1;
void powerset(string name,string curr,int size)
{
    if(name.length()==size)
    {
        cout<<i++<<")"<<curr<<"\n";
    }
    else
    {
        powerset(name,curr+name[size],size+1);
        powerset(name,curr,size+1);
    }
}
int main()
{
    string name;
    cout<<"Enter the string :";cin>>name;
    powerset(name,"",0);
    return 0;
}
