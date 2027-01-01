#include <iostream>
using namespace std;

int ans;
int alpha[26] = {0, };

int main(){
    while(1){
        char c = 0;
        cin >> c;
        if (c == 0) break;

        if('a' <= c && c <= 'z') alpha[c-'a']++;
    }
    for(int i=0; i<26; i++){
        if(ans < alpha[i])
            ans = alpha[i];
    }

    for(int i=0; i<26; i++){
        if(alpha[i] == ans)
            cout << char(i+'a');
    }
}