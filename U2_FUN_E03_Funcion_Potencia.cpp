#include <iostream>
using namespace std;

void potencia(int base, int exponente)
{
    int resultado = 1;

    for (int i = 1; i <= exponente; i++)
        resultado = resultado * base;

    cout << resultado;
}

int main()
{
    int base, exponente;
    cin >> base >> exponente;
    potencia(base, exponente);
    return 0;
}