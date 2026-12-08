#include <iostream>
#include <algorithm>
using namespace std;
void printarr(int *arr, int n){
    for(int i = 0; i <n; i++){
        cout << arr[i]<<",";
    }
}
int main(){
    int arr[] = {2,3,4,5,6,7,8,9,0};
    int n = sizeof(arr) / sizeof(int);
    //sort(arr,arr+n);
    sort(arr,arr+n,greater<int>());
    printarr(arr,n);
}