#include <iostream>
using namespace std;

int main()
{
    int arreglo[5] = {2, 3, 1, -2, 9};
    int auxiliar;

    for (int i = 0; i < 5; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (arreglo[j] < arreglo[i])
            {
                auxiliar = arreglo[i];
                arreglo[i] = arreglo[j];
                arreglo[j] = auxiliar;
            }
        }
    }

    for (int i = 0; i < 5; i++)
        cout << arreglo[i] << " ";

    return 0;
}