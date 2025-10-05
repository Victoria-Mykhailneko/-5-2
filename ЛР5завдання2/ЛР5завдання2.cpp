#include <iostream>
using namespace std;

int main() {
    // Ініціалізація перших двох членів
    long long a0 = 1;
    long long a1 = 3;
    const int N = 10; // скільки значень потрібно отримати

    // Виведемо початкові два значення
    cout << "a0 = " << a0 << endl;
    cout << "a1 = " << a1 << endl;

    long long prev2 = a0;    // a_{n-2}
    long long prev1 = a1;    // a_{n-1}
    for (int count = 2; count < N; ++count) {
        // Обчислення за рекурентною формулою
        long long next = 7 * prev1 - 3 * prev2;
        cout << "a" << count << " = " << next << endl;

        // Оновлення для наступної ітерації
        prev2 = prev1;
        prev1 = next;
    }

    return 0;
}
