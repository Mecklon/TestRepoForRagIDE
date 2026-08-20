#include <iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"Enter the number of rows for the first matrix :";cin>>a;
    cout<<"Enter the number of columns for the first matrix :";cin>>b;
    int array1[a][b];
    int c,d;
    cout<<"Enter the number of rows for the second matrix :";cin>>c;
    cout<<"Enter the number of columns for the second matrix :";cin>>d;
    int array2[c][d];
    cout<<"Enter elements for the first matrix :\n";
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            cout<<"("<<i+1<<","<<j+1<<") :";cin>>array1[i][j];
        }
    }
    cout<<"Enter the elements for the second matrix :\n";
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<d;j++)
        {
            cout<<"("<<i+1<<","<<j+1<<") :";cin>>array2[i][j];
        }
    }
    if(b==c)
    {
        cout<<"The matrix multiplication :\n";
        for(int i=0;i<a;i++)
        {
            for(int j=0;j<d;j++)
            {
                int sum=0;
                for(int k=0;k<b;k++)
                {
                    sum+=array1[i][k]*array2[k][j];
                }
                cout<<sum<<", ";
            }
            cout<<"\n";
        }
    }
    else
    {
        cout<<"the number of columns of the first matrix do not match the number of rows of the second matrix hence matrix multiplication is not possibl";
    }

}
