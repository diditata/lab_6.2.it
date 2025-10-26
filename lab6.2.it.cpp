#include <iostream>
#include <windows.h>

using namespace std;

void SwapMinMax(int* a, const int size) {
    int mini = 0;
    int maxi = 0;

    for (int i = 0; i < size; i++) {
        if (a[i] < a[mini])
            mini = i;
        if (a[i] > a[maxi])
            maxi = i;
    }

    int temp = a[mini];
    a[mini] = a[maxi];
    a[maxi] = temp;
}


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

    const int n = 6;
    int a[n] = { 11,30,4,29,12,1 };

    cout << "масив до обміну: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    SwapMinMax(a, n);

    cout << "масив після обміну: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    return 0;
}

