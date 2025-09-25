#include<iostream>
#include<algorithm>
using namespace std;
void findkindex(int arr[],int n,int k)
{
sort(arr,arr+n,greater<int>());
cout<<endl<<"Kth Element: "<<endl;
for(int i=0;i<k;i++)
{
    cout<<arr[i]<<" ";
}

}
int main()
{
    int n=5;
    int arr[n] ={1,2,3,4,5};

    cout<<"Original Array: "<<endl;

    for(int a: arr)
    {
cout<<a<<" ";
    }

    int k=4;

findkindex(arr,n,k);
}