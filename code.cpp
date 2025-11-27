#include<iostream>
#include<algorithm>
using namespace std ;
int main (){
    int arr[] ={1,2,5,8,0};
    int n = 5;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    int k=2;
    cout<<endl;
    // selection sort 
    for(int i=0;i<k;i++){
        int min = arr[i];
        int midx= i;
        for(int j=i;j<n;j++){
            if(min>arr[j]){
                min = arr[j];
                midx = j;

            }
        }
        swap(arr[i],arr[midx]);
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<arr[k-1];
}