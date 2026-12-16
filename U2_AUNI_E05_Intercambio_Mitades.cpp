#include <vector>
#include <iostream>
using namespace std;

int main()
{
    int numeros[4] = {10, 20, 30, 40};
    int reserva = 0;

    for (int j = 0; j < 4 / 2; j++)
    {
        reserva = numeros[j];
        numeros[j] = numeros[j + (4 / 2)];
        numeros[j + (4 / 2)] = reserva;
    }

    for (int x : numeros)
        cout << x << " ";

    return 0;
}