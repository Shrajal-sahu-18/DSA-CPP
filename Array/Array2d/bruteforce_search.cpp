#include <iostream>
using namespace std;
void brutesearch(int matrix[][4],int n,int m,int key){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(key == matrix[i][j]){
                cout << i<<" "<<j;
            }

        }
    }
}
int main(){
    int matrix[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int key = 15;
    brutesearch(matrix,4,4,15);
    return 0;
}