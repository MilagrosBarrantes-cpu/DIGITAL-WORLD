#include <vector>
#include <iostream>
using namespace std;

int main()
{
    int numeros[100] = {0};
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> numeros[i];

    int reserva = 0;

    for (int i = 0; i < n; i += 2)
    {
        reserva = numeros[i];
        numeros[i] = numeros[i + 1];
        numeros[i + 1] = reserva;
    }

    for (int x = 0; x < n; x++)
        cout << numeros[x] << " ";

    return 0;
}