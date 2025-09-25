#include<iostream>
using namespace std;

int  findmax(int arr[],int n)
{
    int x =0;
for(int i=0;i<n;i++)
{
    if(arr[i]>x)
    {
        x = arr[i];
    }
}
return x;

}

int main()
{
int arr[5]={1,2,3,4,5};

cout<<findmax(arr,5);

    return 0;
}