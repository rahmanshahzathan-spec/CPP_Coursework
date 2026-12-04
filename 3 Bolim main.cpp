#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

const int N = 5;

struct Employee {
    string fullName;
    string position;
    double salary;
};

// 1. 5 qyzmetkerdi engizu
void qyzmetkerEngizu(Employee emp[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\n--- " << i + 1 << "-qyzmetker ---" << endl;

        do {
            cout << "Aty-zhoni (fullName): ";
            getline(cin, emp[i].fullName);
        } while (emp[i].fullName.empty());

        do {
            cout << "Lauazymy (position): ";
            getline(cin, emp[i].position);
        } while (emp[i].position.empty());

        while (true) {
            cout << "Zhalakysy (salary): ";
            if (cin >> emp[i].salary && emp[i].salary > 0) {
                break;
            }
            cout << "[Qate]: Zhalaky on san boluy kerek!" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
        cin.ignore(1000, '\n');
    }
}

// Keste turinde shygaru
void kesteShygaru(Employee emp[], int n) {
    cout << "\nNo   Aty-zhoni             Lauazymy        Zhalaky" << endl;
    cout << "----------------------------------------------------" << endl;
    for (int i = 0; i < n; i++) {
        cout << left << setw(5) << i + 1
             << setw(22) << emp[i].fullName
             << setw(16) << emp[i].position
             << fixed << setprecision(2) << emp[i].salary << endl;
    }
    cout << "----------------------------------------------------" << endl;
}

// 2. Ortasha zhalakydan zhogary qyzmetkerlerdi bolek shygaru
void ortashadanZhogary(Employee emp[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += emp[i].salary;
    }
    double avg = sum / n;

    cout << fixed << setprecision(2);
    cout << "\nOrtasha zhalaky: " << avg << " tg" << endl;
    cout << "Ortasha zhalakydan zhogary qyzmetkerler:" << endl;

    bool tabyldy = false;
    for (int i = 0; i < n; i++) {
        if (emp[i].salary > avg) {
            cout << left << setw(22) << emp[i].fullName
                 << setw(16) << emp[i].position
                 << emp[i].salary << endl;
            tabyldy = true;
        }
    }

    if (!tabyldy) {
        cout << "Munday qyzmetkerler zhoq." << endl;
    }
}

// 3. Zhalaky boyynsha suryptau (1 - osu, 2 - kemu)
void zhalakySuryptau(Employee emp[], int n, int tandau) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            bool auystyru = false;
            if (tandau == 1 && emp[j].salary > emp[j + 1].salary) auystyru = true;
            if (tandau == 2 && emp[j].salary < emp[j + 1].salary) auystyru = true;

            if (auystyru) {
                Employee temp = emp[j];
                emp[j] = emp[j + 1];
                emp[j + 1] = temp;
            }
        }
    }
}

int main() {
    Employee staff[N];

    cout << N << " qyzmetkerdin derekterin engiziniz:" << endl;
    qyzmetkerEngizu(staff, N);

    cout << "\n=== BASTAPQY TIZIM ===";
    kesteShygaru(staff, N);

    // 2-tapsyrma: ortashadan zhogarylar
    ortashadanZhogary(staff, N);

    // 3-tapsyrma: suryptau
    int tandau;
    while (true) {
        cout << "\nSuryptau reti (1 - osu, 2 - kemu): ";
        if (cin >> tandau && (tandau == 1 || tandau == 2)) {
            break;
        }
        cout << "[Qate]: Tek 1 nemese 2 engiziniz!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }

    zhalakySuryptau(staff, N, tandau);

    cout << "\n=== SURYPTALGAN TIZIM ===";
    kesteShygaru(staff, N);

    return 0;
}
