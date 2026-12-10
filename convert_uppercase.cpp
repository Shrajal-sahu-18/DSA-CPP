//Convert To Upper Case
// #include <iostream>
// #include <cstring>
// using namespace std;
// void toupper(char word[],int n){
//     for(int i = 0; i<n; i++){
//         char ch = word[i];
//         if(ch >='A' && ch <='Z'){//UpperCase 
//             continue;
//         }
//         else{//LowerCase
//             word[i] = ch - 'a' +'A';
//         }
//     }
// }
// int main(){
//     char word[] = "ApPle";
//     toupper(word,strlen(word));
//     cout << word<<endl;
//     return 0;
// }

//Convert To Lower Case
#include <iostream>
#include <cstring>
using namespace std;
void toUpper(char word[],int n){
    for(int i = 0; i<n; i++){
        char ch = word[i];
        if(ch >='a' && ch <='z'){//LowerCase 
            continue;
        }
        else{//UpperCase
            word[i] = ch - 'A' +'a';
        }
    }
}
int main(){
    char word[] = "ApPle";
    toUpper(word,strlen(word));
    cout << word<<endl;
    return 0;
}