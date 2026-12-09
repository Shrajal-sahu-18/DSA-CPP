#include <iostream>
using namespace std;
bool staircasesearch(int matrix[][4],int n,int m,int key){
    int i = 0, j = m-1;
    while(i < n && j >= 0){
        if(matrix[i][j] == key){
            cout << "Found at cell:"<< i <<","<<j<<"\n";
            return  true;
        }
        else if(matrix[i][j] > key){
            //Left
            j--;
        }
        else {
            //Down
            i++;
        }
    }
    cout << "Key Not found\n";
    return false;
}
int main(){
    int matrix[4][4] = {{10,20,30,40},
                        {15,25,35,45},
                        {27,29,37,48},
                        {32,33,39,50}};
    int key = 3;
    staircasesearch(matrix,4,4,key);
    return 0;
}