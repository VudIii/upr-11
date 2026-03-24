#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;
long double faktorial(int n)
{
    long double f = 1.0;
    for (int i = 1; i <= n; i++)
    {
        f *= i;
    }
    return f;
}

int main()
{
    long double x;
    cout << "Vavedete x: ";
    cin >> x;

    const long double EPS = 1e-8;
    long double suma = 1.0;
    long double chlen;
    int n = 1;

    while (true)
    {
        chlen = pow(x, n) / faktorial(n);

        if (fabsl(chlen) < EPS)
            break;

        suma += chlen;
        n++;
    }

    long double stoinostExp = exp(x);

    cout << fixed << setprecision(12);
    cout << "Stoynost chrez reda: " << suma << endl;
    cout << "Stoynost chrez exp(x): " << stoinostExp << endl;
    cout << "Absolyutna razlika: " << fabsl(suma - stoinostExp) << endl;
    cout << "Broi izpolzvani chlenove: " << n << endl;

    return 0;
}