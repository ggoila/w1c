#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Rus");
    int number;
    int sum = 0;

    cout << "Введите число: ";
    cin >> number;

    while (number != 0) {
        sum = sum + number;

        cout << "Введите число: ";
        cin >> number; 
    }

    cout << "Сумма: " << sum << endl;

    return 0;
}
