#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;
double razstoyanie(double x1, double y1, double x2, double y2)
{
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

int main()
{
    int n;

    cout << "Vavedete broy tochki na nachupenata liniya: ";
    cin >> n;

    if (n < 2)
    {
        cout << "Tryabva da ima pone 2 tochki!\n";
        return 0;
    }

    double* x = new double[n];
    double* y = new double[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Vavedete koordinati na tochka " << i + 1 << " (x y): ";
        cin >> x[i] >> y[i];
    }

    double obshtaDalzhina = 0.0;

    for (int i = 0; i < n - 1; i++)
    {
        obshtaDalzhina += razstoyanie(x[i], y[i], x[i + 1], y[i + 1]);
    }

    cout << fixed << setprecision(4);
    cout << "Obshta dalzhina na nachupenata liniya = " << obshtaDalzhina << endl;

    delete[] x;
    delete[] y;

    return 0;
}