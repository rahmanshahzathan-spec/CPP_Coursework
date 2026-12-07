#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

const int N = 5;
const int M = 5;

void massivToltiru(int a[N][M]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            a[i][j] = rand() % 100 - 20;
        }
    }
}

void massivKorset(int a[N][M]) {
    cout << "\nEki olshemdi massiv:\n";
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << setw(6) << a[i][j];
        }
        cout << endl;
    }
}

int kosyndyTap(int a[N][M]) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            sum += a[i][j];
        }
    }
    return sum;
}

void ulkenKishiTap(int a[N][M]) {
    int ulken = a[0][0];
    int kishi = a[0][0];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (a[i][j] > ulken) ulken = a[i][j];
            if (a[i][j] < kishi) kishi = a[i][j];
        }
    }

    cout << "En ulken element: " << ulken << endl;
    cout << "En kishi element: " << kishi << endl;
}

void massivSuryptau(int a[N][M]) {
    int b[N * M];
    int k = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            b[k++] = a[i][j];
        }
    }

    for (int i = 0; i < N * M - 1; i++) {
        for (int j = 0; j < N * M - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                int temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    k = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            a[i][j] = b[k++];
        }
    }
}

void transponirleu(int a[N][M]) {
    cout << "\nTransponirlangan massiv:\n";
    for (int j = 0; j < M; j++) {
        for (int i = 0; i < N; i++) {
            cout << setw(6) << a[i][j];
        }
        cout << endl;
    }
}

int main() {
    int a[N][M];
    int tandau;

    srand(time(0));
    massivToltiru(a);

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Massivti korset\n";
        cout << "2. Elementter kosyndysy\n";
        cout << "3. Ulken jane kishi element\n";
        cout << "4. Massivti suryptau\n";
        cout << "5. Transponirleu\n";
        cout << "6. Jana massiv kuru\n";
        cout << "0. Shygu\n";
        cout << "Tandau engiziniz: ";
        cin >> tandau;

        switch (tandau) {
            case 1:
                massivKorset(a);
                break;
            case 2:
                cout << "Kosyndy: " << kosyndyTap(a) << endl;
                break;
            case 3:
                ulkenKishiTap(a);
                break;
            case 4:
                massivSuryptau(a);
                massivKorset(a);
                break;
            case 5:
                transponirleu(a);
                break;
            case 6:
                massivToltiru(a);
                cout << "Jana massiv kuryldy!\n";
                massivKorset(a);
                break;
            case 0:
                cout << "Bagdarlama ayaqtaldy!\n";
                break;
            default:
                cout << "Qate tandau!\n";
        }
    } while (tandau != 0);

    return 0;
}
