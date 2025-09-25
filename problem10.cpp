#include <iostream>
using namespace std;

int main() {
    int n, largest;
    cout << "Enter numbers (0 to stop): " ;
    cin >> n;
    largest = n;
    while (true) {
        cin >> n;
        if (n == 0) break;
        if (n > largest) {
            largest = n;
        }
    }
    cout << "Max is " << largest << endl;
    return 0;
}
