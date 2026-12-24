#include <iostream>
#include <set>
using namespace std;

// Нахождение разности множеств
set<int> difference(const set<int>& A, const set<int>& B)
{
    set<int> C;

    for (int x : A)
    {
        if (B.find(x) == B.end())
        {
            C.insert(x);
        }
    }

    return C;
}

int main()
{
    set<int> A, B, C;
    int n, m, x;

    cout << "Vvedite kolichestvo elementov A: ";
    cin >> n;
    cout << "Vvedite elementy mnozhestva A:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        A.insert(x);
    }

    cout << "Vvedite kolichestvo elementov B: ";
    cin >> m;
    cout << "Vvedite elementy mnozhestva B:" << endl;
    for (int i = 0; i < m; i++)
    {
        cin >> x;
        B.insert(x);
    }

    C = difference(A, B);

    if (C.empty())
    {
        cout << "Pustoe mnozhestvo";
    }
    else
    {
        cout << "Raznost' mnozhestv A i B: ";

        for (int element : C)
        {
            cout << element << " ";
        }

        cout << endl;
        cout << "Maksimalniy element: " << *C.rbegin();
    }

    return 0;
}