#include <iostream>
using namespace std;

int main()
{
    int A[5] = {1, 2, 3, 4, 5};
    int numero;
    bool encontrado = false;

    cin >> numero;

    for (int i = 0; i < 5; i++)
    {
        if (numero == A[i])
        {
            cout << "Encontrado en la posicion " << i;
            encontrado = true;
            break;
        }
    }

    if (!encontrado)
        cout << "No encontrado";

    return 0;
}