#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 50;
const int WIDTH = 15;

int CalculateNByValue(int value);
void InitializeTables(int S[MAX][MAX], int B[MAX], int n);
void CalculateStirlingNumbers(int S[MAX][MAX], int n);
void CalculateBellNumbers(int S[MAX][MAX], int B[MAX], int n);
void PrintTable(int S[MAX][MAX], int B[MAX], int n);

int main() {
    int i = 1;
    cout << "i: " << i;

    int n = CalculateNByValue(i);

    int S[MAX][MAX];
    int B[MAX];

    InitializeTables(S, B, n);
    CalculateStirlingNumbers(S, n);
    CalculateBellNumbers(S, B, n);
    PrintTable(S, B, n);

    return 0;
}

// Визначення n
int CalculateNByValue(int value) {
    return value + 5;
}

void InitializeTables(int S[MAX][MAX], int B[MAX], int n) {
    for (int j = 0; j <= n; j++) {
        for (int k = 0; k <= n; k++) {
            S[j][k] = 0;
        }
        B[j] = 0;
    }
}

// Обчислення чисел Стірлінга другого роду
void CalculateStirlingNumbers(int S[MAX][MAX], int n) {
    for (int j = 1; j <= n; j++) {
        S[j][1] = 1;
        S[j][j] = 1;
    }

    for (int j = 2; j <= n; j++) {
        for (int k = 2; k < j; k++) {
            S[j][k] = S[j - 1][k - 1] + k * S[j - 1][k];
        }
    }
}

// Обчислення чисел Белла
void CalculateBellNumbers(int S[MAX][MAX], int B[MAX], int n) {
    for (int j = 1; j <= n; j++) {
        for (int k = 1; k <= j; k++) {
            B[j] += S[j][k];
        }
    }
}

void PrintTable(int S[MAX][MAX], int B[MAX], int n) {
    cout << "\nTable n = " << n << "\n\n";

    cout << setw(4) << "n\\k" << " |";
    for (int k = 1; k <= n; k++) {
        cout << setw(WIDTH) << k;
    }
    cout << " |" << setw(WIDTH) << "B(n)" << endl;

    cout << string(6 + n * WIDTH + WIDTH, '-') << endl;

    for (int j = 1; j <= n; j++) {
        cout << setw(4) << j << " |";
        for (int k = 1; k <= n; k++) {
            if (S[j][k] != 0) {
                cout << setw(WIDTH) << S[j][k];
            }
            else {
                cout << setw(WIDTH) << " ";
            }
        }
        cout << " |" << setw(WIDTH) << B[j] << endl;
    }
}
