#include <iostream>
using namespace std;
void diagonalsum(int matrix[][4],int n,int m){
    int sum = 0;
    for(int i = 0; i<n; i++){
        sum += matrix[i][i]; //pd
        if(i != n-i-1){
            sum += matrix[i][n-i-1]; //sd
        }
    }
    cout << sum;
}
int main(){
    int matrix[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    diagonalsum(matrix,4,4);
    return 0;
}