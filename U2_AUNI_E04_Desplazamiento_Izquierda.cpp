#include <iostream>
using namespace std;

int main()
{
    int A[4] = {1, 2, 3, 4};
    int tempo;

    tempo = A[0];

    for (int i = 0; i < 3; i++)
    {
        A[i] = A[i + 1];
    }

    A[3] = tempo;

    for (int i = 0; i < 4; i++)
    {
        cout << A[i] << " ";
    }

    cout << endl;

    return 0;
}