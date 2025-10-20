#include <iostream>
using namespace std;

// Custom swap function
// void swap(int &a, int &b) {
//     int temp = a;
//     a = b;
//     b = temp;
// }
void fun(int &a, int&b)
{
    swap(a,b);
}

int main() {
    int N;
    cin >> N;

    int A[1001]; // as 1 ≤ N ≤ 1000

    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    // Reverse the array using swap
    for (int i = 0; i < N / 2; i++) {
        swap(A[i], A[N - 1 - i]);
    }
   

    // Print the reversed array
    for (int i = 0; i < N; i++) {
        cout << A[i] << " ";
    }

    cout << endl;
    return 0;
}
