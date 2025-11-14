#include<iostream>
using namespace std;

int main()
{
    int a[10][10],b[10][10],c[10][10];
    int i,j,r1,c1,r2,c2;

    cout<<"enter row and col for 1st Matrix"<<endl;
    cin>>r1>>c1;

    cout<<"enter row and col for 2nd Matrix"<<endl;
    cin>>r2>>c2;

    if(c1!=c2 || r1!=r2)
    {
        cout<<"Addition is not possible"<<endl;
        return 0;
    }

    cout<<"enter element for 1st Array"<<endl;

    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            cin>>a[i][j];
        }
    }

    cout<<"enter element for 2nd Array"<<endl;

    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            cin>>b[i][j];
        }
    }

    cout<<"Summation of Both Arrays: "<<endl;

    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            cout<<" "<<a[i][j]+b[i][j];
        }
    cout<<endl;
    }



}
