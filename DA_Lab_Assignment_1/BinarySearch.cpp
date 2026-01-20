#include <iostream>
using namespace std;
int binarySearch(int arr[], int key, int size){
    int i,j;
    i = 0;
    j = size-1;
    while(i<=j){
        int mid = i+(j-i)/2;
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key){
            i = mid + 1;
        }
        else j = mid - 1;
    }
    return -1;
}
int main(){
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int i = binarySearch(arr, 23, sizeof(arr)/sizeof(int));
    if(i == -1) cout<<"Key does not exist"<<endl;
    else {
        cout<<"Key is at index "<< i <<"."<<endl;
    }
    return 0;
}