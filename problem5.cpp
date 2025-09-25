#include <iostream>
using namespace std;
int main() {
        int count = 0;
        for (char x = 'A'; x <= 'Z'; x++) {
            cout << x << " ";
            count++;
            if (count % 5 == 0) {
                cout << endl;
            }
        }
        return 0;
    }