#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
    string name;
    getline(cin,name);
    transform(name.begin(),name.end(),name.begin(),::toupper);
    cout<<name;
}
