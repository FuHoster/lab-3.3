// Лабораторна робота №3.3
// Варіант 12
// Романчук Артем
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, R, y;

    cout << "Введіть R та x: ";
    cin >> R >> x;

    if (x <= -R)
        y = R;
    else if (x < 0)
        y = sqrt(R * R - pow(x + R, 2));
    else if (x < R)
        y = sqrt(R * R - pow(x - R, 2));
    else
        y = 1 + R - x;

    cout << "y = " << y << endl;
    return 0;
}
