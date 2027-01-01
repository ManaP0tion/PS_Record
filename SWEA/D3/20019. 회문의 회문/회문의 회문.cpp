#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int T;
string input;


bool isPalin(string s){
    string r = s;
    reverse(r.begin(), r.end());
    return s == r;
}

int main(){
    cin >> T;

    for(int tc = 1; tc<=T; tc++){
        cin >> input;
        int n = input.length();
        cout << "#" << tc << " ";
        if(isPalin(input) && isPalin(input.substr(0, (n-1)/2)) && isPalin(input.substr(n - (n-1)/2)))
            cout << "YES";
        else
            cout << "NO";
        cout << endl;
    }
}  