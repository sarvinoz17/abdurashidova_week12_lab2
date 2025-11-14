#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    for (int i = 0; i < size; i++) {
        sum[i] = arr1[i] + arr2[i];
    }
}

int main() {
    int n;
    cout << "Enter size of arrays: ";
    cin >> n;

    double arr1[n], arr2[n], sum[n];

    cout << "Enter first array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    cout << "Enter second array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    sumArrays(arr1, arr2, sum, n);

    cout << "Resulting sum array: ";
    for (int i = 0; i < n; i++) {
        cout << sum[i] << " ";
    }
    cout << endl;

    return 0;
}
