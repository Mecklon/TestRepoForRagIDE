#include <iostream>
#include <string>
using namespace std;
int h=1;
string swap(string s,int j,int i)
{
    char temp=s[i];
    s[i]=s[j];
    s[j]=temp;
    return s;
}
void permutation(string s,int i)
{
    if(i==s.length())
    {
        cout<<h++<<")"<<s<<"\n";
    }
    else
    {
        for(int j=i;j<s.length();j++)
        {
            s=swap(s,j,i);
            permutation(s,i+1);
            s=swap(s,j,i);
        }
    }
}
int main()
{
    string s;
    cout<<"Enter the string :";
    getline(cin, s);
    permutation(s,0);

}

