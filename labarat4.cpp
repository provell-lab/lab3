// Задание 1
//
//#include <iostream>
//#include <cstdlib>
//#include <ctime>
//#include <windows.h>
//#include <iomanip>
//
//using namespace std;
//
//#define N1 10
//#define N2 12
//
//int* searchpos(int arr[], int n) {
//	for (int* p = arr + n; p != arr;) {
//		p--;
//		if (*p > 0) {
//			return p;
//		}
//	}
//	return NULL;
//}
//
//int main() {
//	SetConsoleOutputCP(CP_UTF8);
//	srand(time(0));
//
//	int a[N1], b[N2];
//
//	for (int i = 0; i < N1; i++) {
//		a[i] = rand() % 201 - 100;
//	}
//	for (int i = 0; i < N2; i++) {
//		b[i] = rand() % 201 - 100;
//	}
//
//	cout << "Массив A: ";
//	for (int i = 0; i < N1; i++) {
//		cout << a[i] << " ";
//	}
//	cout << endl;
//
//	cout << "Массив B: ";
//	for (int i = 0; i < N2; i++) {
//		cout << b[i] << " ";
//	}
//	cout << endl << endl;
//
//	int* rez1 = searchpos(a, N1);
//	int* rez2 = searchpos(b, N2);
//	int count1 = 0, count2 = 0;
//
//	if (rez1 != NULL) {
//		for (int* p = rez1 + 1; p < a + N1; p++) {
//			if (*p < 0) {
//				count1++;
//			}
//		}
//		cout << "Последний положительный в A: " << *rez1 << ", индекс " << rez1 - a << "\n";
//		cout << "Отрицательных после него: " << count1 << "\n";
//	}
//	else {
//		cout << "В A нет положительных элементов\n";
//	}
//
//	if (rez2 != NULL) {
//		for (int* p = rez2 + 1; p < b + N2; p++) {
//			if (*p < 0) {
//				count2++;
//			}
//		}
//		cout << "Последний положительный в B: " << *rez2 << ", индекс " << rez2 - b << "\n";
//		cout << "Отрицательных после него: " << count2 << "\n";
//	}
//	else {
//		cout << "В B нет положительных элементов\n";
//	}
//
//	return 0;
//}

// Задание 2

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <iomanip>

using namespace std;

#define N 8

void countchet(int matrix[][N], int* count1, int* count2) {
    *count1 = 0;
    *count2 = 0;

    for (int i = 0; i < N; i++) {
        for (int j = N - 1 - i; j < N; j++) {
            if (matrix[i][j] > 0 && matrix[i][j] % 2 == 0) {
                (*count1)++;
            }
            else if (matrix[i][j] < 0 && matrix[i][j] % 2 == 0) {
                (*count2)++;
            }
        }
    }
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand(time(0));

    int matrix[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 201 - 100;
        }
    }

    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (i + j >= N - 1) {
                SetConsoleTextAttribute(console, FOREGROUND_GREEN | FOREGROUND_INTENSITY);
                cout << setw(5) << matrix[i][j];
                SetConsoleTextAttribute(console, 7);
            }
            else {
                cout << setw(5) << matrix[i][j];
            }
        }
        cout << endl;
    }
    cout << endl;

    int count1, count2;
    countchet(matrix, &count1, &count2);

    cout << "Количество положительных чётных: " << count1 << "\n";
    cout << "Количество отрицательных чётных: " << count2 << "\n";

    return 0;
}
