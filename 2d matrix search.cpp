#include <iostream>
using namespace std;
int main()
{
    int array[5][5]={{1,2,3,4,5},{6,7,8,9,10},{11,12,13,14,15},{16,17,18,19,20},{21,22,23,24,25}};
    int target=20,pointer=array[4][0];
    int i=0,j=4;
    while(pointer!=target&&pointer!=array[0][4])
    {
        if(pointer<target)
        {
            pointer=array[j][++i];
        }
        else if(pointer>target)
        {
            pointer=array[--j][i];
        }
        if(target==pointer){cout<<"Row :"<<j<<"\n"<<"column :"<<i;}
    }

}
