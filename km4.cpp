#include <iostream>
#include <vector>
using namespace std;

using Count = unsigned long long;

Count stairs(int n) {
    Count a = 1, b = 1; // Для 0 и 1 ступеньки
    for (int i = 2; i <= n; i++) {
        Count next = a + b;
        a = b;
        b = next;
    }
    return b;
}

Count trees(int n) {
    vector<Count> ways(n + 1, 0);
    ways[0] = 1; // Один вариант пустого поддерева
    for (int i = 1; i <= n; i++) {
        for (int left = 0; left < i; left++) {
            int right = i - 1 - left;
            ways[i] += ways[left] * ways[right];
        }
    }
    return ways[n];
}

int main() {
    int n;
    cout << "№8. Сколько способов подняться по лестнице шагами на 1 или 2 ступеньки?\n";
    cout << "Введите число ступенек от 0 до 92: ";
    if (!(cin >> n) || n < 0 || n > 92) {
        cout << "Нужно целое число от 0 до 92.\n";
        return 1;
    }
    cout << "Ответ №8: " << stairs(n) << '\n';

    cout << "\n№34. Сколько разных бинарных деревьев можно построить?\n";
    cout << "Введите число узлов от 0 до 36: ";
    if (!(cin >> n) || n < 0 || n > 36) {
        cout << "Нужно целое число от 0 до 36.\n";
        return 1;
    }
    cout << "Ответ №34: " << trees(n) << '\n';
}
