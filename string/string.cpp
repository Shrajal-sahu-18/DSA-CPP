// #include <iostream>
// #include <cstring>
// using namespace std;
// int main(){
//     char arr[5] = {'a','b','c','d','\0'};
//     // cout << arr[0] << endl;
//     // cout << arr[1] << endl;
//     // cout << arr[2] << endl;
//     // cout << arr[3] << endl;
//     // cout << arr[4] << endl;
//     //cout <<arr<<endl;
//     //"Hello World"//STRING Literls;
//     char work[] = {"Shrajal"};
//     cout << work;
//     cout << strlen(arr);
//     return 0;
// }
//input in array 
#include <iostream>
#include <cstring>
using namespace std;
int main(){
    /*char word[30];
    cin >> word; // ignore word after space  shrajal sahu  length ==> 7,shrajalsahu ==> 11

    cout << "your Word was:" << word<<endl;
    cout << "Length:"<< strlen(word);
    return 0;*/
    char word[50];
    cin.getline(word,50); //'*' isse jab tak * enter nhi karoge end nhi hoga
    cout << "Your Word Was:"<<word<<endl;
    cout << "Length:"<<strlen(word);
}