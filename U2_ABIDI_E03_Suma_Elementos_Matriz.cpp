#include <iostream>
using namespace std;

int main()
{
    int A[3][3] = {
        {2, 5, 8},
        {7, 1, 0},
        {1, 0, 1}
    };

    int suma = 0;

    for (int fila = 0; fila < 3; fila++)
        for (int columna = 0; columna < 3; columna++)
            suma = suma + A[fila][columna];

    cout << suma;
    return 0;
}
