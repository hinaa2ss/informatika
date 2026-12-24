#include <iostream>
using namespace std;

// Поиск максимального элемента и его индекса
void findMax(const int* arr, int n, int* maxV, int* maxI)
{
    *maxV = arr[0];
    *maxI = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > *maxV)
        {
            *maxV = arr[i];
            *maxI = i;
        }
    }
}

int main()
{
    const int n = 5;
    const int m = 4;
    int A[n], B[m];
    int maxA, maxB;
    int indexA, indexB;

    cout << "Vvedite 5 elementov massiva A:" << endl;

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }

    cout << "Vvedite 4 elementa massiva B:" << endl;

    for (int i = 0; i < m; i++)
    {
        cin >> B[i];
    }

    findMax(A, n, &maxA, &indexA);
    findMax(B, m, &maxB, &indexB);

    if (maxA >= maxB)
    {
        cout << "Massiv A: ";

        for (int i = 0; i < n; i++)
        {
            cout << A[i] << " ";
        }

        cout << endl << "Massiv B: ";

        for (int i = 0; i < m; i++)
        {
            cout << B[i] << " ";
        }

        cout << endl << "Naibolshiy element: " << maxA;
        cout << endl << "Poryadkovyi nomer: " << indexA + 1;
    }
    else
    {
        cout << "Massiv B: ";

        for (int i = 0; i < m; i++)
        {
            cout << B[i] << " ";
        }

        cout << endl << "Massiv A: ";

        for (int i = 0; i < n; i++)
        {
            cout << A[i] << " ";
        }

        cout << endl << "Naibolshiy element: " << maxB;
        cout << endl << "Poryadkovyi nomer: " << indexB + 1;
    }

    return 0;
}