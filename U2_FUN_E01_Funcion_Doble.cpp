#include <iostream>
using namespace std;

double doble(double num)
{
    return num * 2;
}

int main()
{
    double numero;
    cin >> numero;
    cout << doble(numero);
    return 0;
}