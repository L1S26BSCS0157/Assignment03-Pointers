/*
 * Name       : Hamda Ali
 * Reg No     : L1S26BSCS0157
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree needs the addresses of x, y and z.
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: top must point to z before it is dereferenced.
    int* top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: Save and swap the values pointed to, not the addresses.
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: Compare the integer values, not the pointer addresses.
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);

    // FIX 5: Pass the existing pointers, not the addresses of local pointers.
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: The pointed-to values are const, so calculate and return the sum.
    return *a + *b + *c;
}
