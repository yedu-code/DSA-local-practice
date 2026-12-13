#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter element with space between them: ";

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int target;
    cout << "Enter the target element: ";
    cin >> target;

    int l=0,h=n-1;
    while(l<=h){
        int m = l+(h-l)/2;
        if(arr[m]==target){
            cout<<"Found"<<endl;
            return 0;
        }else if(arr[m]<target){
            l=m+1;
        }else{
            h=m-1;
        }
    }
    cout<<"Not found"<<endl;

    return 0;
}