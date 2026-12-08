#include <iostream>
#include <climits>
using namespace std;
void printarr(int *arr, int n){
    for(int i = 0; i < n; i++){
        cout <<arr[i] << ",";    
    }
}
void countingsort(int *arr,int n){
    int freq[100000] = {0};
    int minVal = INT_MAX, maxVal = INT_MIN;
    for(int i = 0; i<n; i++){
        minVal = min(minVal,arr[i]);
        maxVal = max(maxVal,arr[i]);
        
    }
    //1st Step - O(n)
    for(int i = 0; i<n; i++){
        freq[arr[i]]++;
    }
    //2nd Step - O(range) = max - min
    for(int i = minVal,j = 0; i <= maxVal; i++){
        while(freq[i] > 0){
            arr[j++] = i;
            freq[i]--;
        }
    }