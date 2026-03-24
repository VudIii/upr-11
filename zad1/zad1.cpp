#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

const double PI = 3.14159265358979323846;
double liceKrag(double r)
{
    return PI * r * r;
}
double licePravoagalnik(double a, double b)
{
    return a * b;
}
bool validenTriagalnik(double a, double b, double c)
{
    return a > 0 && b > 0 && c > 0 &&
        a + b > c &&
        a + c > b &&
        b + c > a;
}
double liceTriagalnik(double a, double b, double c)
{
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main()
{
    int izbor;

    cout << fixed << setprecision(2);
    cout << "Izberete figura:\n";
    cout << "1 - Krag\n";
    cout << "2 - Pravoagalnik\n";
    cout << "3 - Triagalnik\n";
    cout << "Vashiyat izbor: ";
    cin >> izbor;

    switch (izbor)
    {
    case 1:
    {
        double r;
        cout << "Vavedete radius: ";
        cin >> r;

        if (r <= 0)
            cout << "Nevaliden radius!\n";
        else
            cout << "Lice na kraga = " << liceKrag(r) << endl;

        break;
    }
    case 2:
    {
        double a, b;
        cout << "Vavedete strani na pravoagalnika: ";
        cin >> a >> b;

        if (a <= 0 || b <= 0)
            cout << "Nevalidni strani!\n";
        else
            cout << "Lice na pravoagalnika = " << licePravoagalnik(a, b) << endl;

        break;
    }
    case 3:
    {
        double a, b, c;
        cout << "Vavedete trite strani na triagalnika: ";
        cin >> a >> b >> c;

        if (!validenTriagalnik(a, b, c))
            cout << "Nevaliden triagalnik!\n";
        else
            cout << "Lice na triagalnika = " << liceTriagalnik(a, b, c) << endl;

        break;
    }
    default:
        cout << "Nevaliden izbor!\n";
    }

    return 0;
}