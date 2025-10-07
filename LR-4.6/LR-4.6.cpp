

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double S, A;
    int n, k;

    S = 0;
    n = 1;
    while (n <= 18)
    {
        k = n;
        while (k <= 20)
        {
            S += sqrt(fabs(1.0 - k * 1.0 / n)) / (2 * n * n + k * k);
            k++;
        }
        n++;
    }
    cout << S << endl;

    A = 0;
    n = 1;
    do {
        k = n;
        do {
            A += sqrt(fabs(1.0 - k * 1.0 / n)) / (2 * n * n + k * k);
            k++;
        } while (k <= 20);
        n++;
    } while (n <= 18);
    cout << A << endl;

    S = 0;
    for (n = 1; n <= 18; n++)
    {
        for (k = n; k <= 20; k++)
        {
            S += sqrt(fabs(1.0 - k * 1.0 / n)) / (2 * n * n + k * k);
        }
    }
    cout << S << endl;

    A = 0;
    for (n = 18; n >= 1; n--)
    {
        for (k = 20; k >= n; k--)
        {
            A += sqrt(fabs(1.0 - k * 1.0 / n)) / (2 * n * n + k * k);
        }
    }
    cout << A << endl;

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
