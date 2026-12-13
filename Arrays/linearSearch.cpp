#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter element with space between them: ";

    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter the target element: ";
    cin>>target;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]==target){
            cout<<"Found"<<endl;
            return 0;
        }
    }

    cout<<"Not found"<<endl;
    return 0;
}