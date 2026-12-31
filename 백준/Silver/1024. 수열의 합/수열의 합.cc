#include <iostream>
using namespace std;

int main() {
    int N, L;
    cin >> N >> L;

    for (int len = L; len <= 100; len++) {
        int rest = N - len * (len - 1) / 2;
        if (rest < 0) break;

        if (rest % len == 0) {
            int x = rest / len;
            for (int i = 0; i < len; i++) {
                cout << x + i << " ";
            }
            return 0;
        }
    }
    cout << -1;
}