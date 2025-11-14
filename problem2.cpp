#include <iostream>
using namespace std;

int evenCount(const int* a, int size)
{
    int count = 0;
    const int* ptr = a;

    while (ptr < a + size) {
        if (*ptr % 2 == 0)
            count++;
        ptr++; }
    return count; }

int main() {
    int size;
    cin >> size;
    int arr[size];
    int* p = arr;
    while (p < arr + size) {
        cin >> *p;
        p++; }
    cout << evenCount(arr, size);

    return 0;
}
