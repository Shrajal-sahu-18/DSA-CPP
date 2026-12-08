#include <iostream>
using namespace std;
pair<int,int> binarysearch(int matrix[][4],int n,int m,int key){
    for(int i =0; i < n; i++){
        int st = 0;
        int end = m-1;
        while(st <= end){
            int mid = st + (end - st) / 2;
            if(key == matrix[i][mid]){
                return {i,mid};
            }
            else if(key > matrix[i][mid]){
                st = mid + 1;
            }
            else{
                end = mid -1;
            }
        }
        
    }
    return {-1,-1};
    
}
int main(){
    int matrix[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int key = 15;
    pair<int,int> ans = binarysearch(matrix,4,4,15);
    cout << "Row:" << ans.first <<endl;
    cout << "Column:" << ans.second <<endl;
    return 0;
}