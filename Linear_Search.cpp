//Linear Search code in c++
#include<iostream>
using namespace std;

int Linear_Search(int arr[], int n, int key) {
    for(int i = 0; i < n; i++){
        if(arr[i] == key){
        return i;
        }
        }
    return -1;
}

int main() {
    int arr[] = {4,5,8,1,6};
    int key = 8;
    int n = sizeof(arr)/sizeof(arr[0]);

    int result = Linear_Search(arr, n, key);

    if(result == -1) {
        cout<<"Element not found in the given array.";
    }
    else {
        cout<<"Element found at index : "<<result;
    }
    return 0;
}