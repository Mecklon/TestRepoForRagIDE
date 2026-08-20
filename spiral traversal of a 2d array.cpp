#include <iostream>
using namespace std;
int main()
{
    int row=4,column=4;
    int matrix[row][column]={{1,2,3,4},
                             {5,6,7,8},
                             {9,10,11,12},
                             {13,14,15,16}}
    ,size=sizeof(matrix)/sizeof(int);\
    int column_start=0,column_end=column-1,row_start=0,row_end=row-1,i;
    while(column_start<column_end&&row_start<row_end)
    {
        for(i=column_start;i<=column_end;i++)
        {
            cout<<matrix[row_start][i]<<",";
        }
        row_start++;
        for(i=row_start;i<=row_end;i++)
        {
            cout<<matrix[i][column_end]<<",";
        }
        column_end--;
        for(i=column_end;i>=column_start;i--)
        {
            cout<<matrix[row_end][i]<<",";
        }
        row_end--;
        for(i=row_end;i>=row_start;i--)
        {
            cout<<matrix[i][column_start]<<",";
        }
        column_start++;
    }
}

