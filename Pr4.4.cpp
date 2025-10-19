#include <iostream>
#include <iomanip> 
#include <cmath> 

using namespace std;

int main()
{
    double x, xp, xk, dx, y, R;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "_____________" << endl;
    cout << "|" << setw(5) << "y" << "     |" << endl;
    cout << "-------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -7)
            y = 0;
        else
            if (-7 < x && x <= -3)
                y = x;
            else
                if (-3 < x && x < 2)
                    y = 4;
                else
                    if (-2 <= x && x <= 2)
                        y = x * x;
                    else
                        if (2 < x && x <= 4)
                            y = -2 * x;
                        else
                            y = 0;
        cout << "|" << setw(5) << setprecision(3) << y << "    |" << endl;
        x += dx;
    }
    cout << "-------------" << endl;

    cin.get();
    return 0;
}