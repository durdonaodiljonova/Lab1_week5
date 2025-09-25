#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    for (int i = 1; i <= num; i++) {
        if (i % 10 == 0) {
            cout << i << " ";
        }
    }
    return 0;
}