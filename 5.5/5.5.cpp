#include <iostream>
using namespace std;


int sumDigits(int n, int& depth) {
    depth++; 
    if (n == 0)
        return 0;
    else
        return (n % 10) + sumDigits(n / 10, depth);
}

int main() {
    int n;
    cout << "Введіть n: ";
    cin >> n;

    int depth = 0;
    int sum = sumDigits(n, depth);

    cout << "Сума цифр числа = " << sum << endl;
    cout << "Глибина рекурсії = " << depth << endl;

    return 0;
}
