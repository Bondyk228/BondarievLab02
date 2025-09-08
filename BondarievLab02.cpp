#include <iostream>
#include <cmath>
using namespace std;

int main () {
    double a, b,c;
    cin >> a >> b >> c;
    
    if (a==0) {
        if (b==0) {
            if (c==0) {
                cout << -1 << endl; // Infinite solutions
            } else {
                cout << 0 << endl; // No solution
            }
        } else {
            double x = -c/b;
            cout << 1 << endl; // example: 0, -2, 4
            cout << x << endl;
        }
    } else {
        double D = b*b - 4*a*c;
        if (D < 0) {
            cout << 0 << endl; // No real solutions
        } else if (D == 0) {
            double x = -b/(2*a);
            cout << 1 << endl; // One real solution
            cout << x << endl;
        } else {
            double x1 = (-b + sqrt(D)) / (2*a);
            double x2 = (-b - sqrt(D)) / (2*a);
            cout << 2 << endl; // Two real solutions
            if (x1 < x2) {
                cout << x1 << " " << x2 << endl;
            } else {
                cout << x2 << " " << x1 << endl;
            }
        }
    }
}