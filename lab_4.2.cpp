#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    double x, xp, xk, dx, y, A, B;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    
    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(10) << "x" << " |"
        << setw(12) << "y" << " |" << endl;
    cout << "---------------------------" << endl;
    x = xp;
    while (x <= xk)
    {
        A = fabs(pow(x, 3));
        if (x < -1)
            B = fabs(2.0 + x) + pow(sin(x), 2);

        else
            if (x >= -1 && x <= 1)
                B = atan(pow(x, 3) + 1) + 1;

            else
                if (x > 1)
                    B = exp(cos(x)) + log10(1.0 / x + 1.0);



        y = A + B;
        cout << "|" << setw(10) << setprecision(2) << x
            << " |" << setw(10) << setprecision(3) << y
            << "   |" << endl;

        x += dx;
    }

    cout << "---------------------------" << endl;

   
    return 0;

}
