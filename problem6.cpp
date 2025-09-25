#include <iostream>
using namespace std;
int main() {
    int num_of_classes;
    cout << "Enter number of classes: ";
    cin >> num_of_classes;
    int credit;
    float total_mark;
    float sum=0.0;
    double average=0.0;
    int sum_of_credit=0;
    for (int i = 0; i < 3; i++) {
        cout << "Enter credits for the subject and total mark: ";
        cin >> credit>>total_mark;
        sum += total_mark * credit;
        sum_of_credit+=credit;
        average = sum/sum_of_credit;
    }
    cout<<"Your total GPA is "<<average<<endl;
    return 0;
}