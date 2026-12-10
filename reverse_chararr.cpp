#include <iostream>
#include <cstring>
using namespace std;
void reverese(char word[],int n){
    int st = 0,end = n-1;
    while(st < end){
        swap(word[st++],word[end--]);
    }
    
}
int main(){
    char word[] = "apple";
    reverese(word,strlen(word));
    cout<<word<<endl;
    return 0;
}