#include <iostream>
using namespace std;

int main() {
    int num1;
    
    cout << "Enter a number(1-10): ";
    cin >> num1;
    cout << "\nFor Loop\n";
    for (int i = num1; i <= 10; i++) {
        cout << i << " ";
        }
    
    cout << "\nWhile Loop\n";
    int a = num1;
    while (a <= 10) {
        cout << a << " ";
        a++;
        }
    
    cout<< "\nDo-While Loop\n";
    int b = num1;
    do {
        cout << b << " ";
        b++;
        } while (b <= 10);
        cout <<endl;
    
    return 0;
}