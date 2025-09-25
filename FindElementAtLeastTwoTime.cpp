//Elements with At Least Two Significant Neighbors

#include<iostream>
using namespace std;
void FindSignificant(int arr[],int k )
{
    for(int i=0;i<k;i++)
    {
        int ctr=0;
        for(int j=0;j<k;j++)
        {
            if(arr[i]<arr[j]){
                ctr++;
            }
        }
        if(ctr>=2)
        {
            cout<< arr[i]<<" ";
        }
    }
}

int main()
{
int arr[5]={1,2,3,4,5};
cout<<"Original Array: "<<endl;
for(int n:arr)
{
    cout<<n<<" ";
}
cout << endl<< "Elements with at least two greater elements: " << endl;
FindSignificant(arr,5);

    return 0;
}