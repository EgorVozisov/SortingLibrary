#include <iostream>
#include "sorts.h"
using namespace std;

void printmass(int n, int* arr) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << "\t";
    }
    cout << endl;
}

int main() {
    srand((unsigned)time(0));

    const char* LINE = "--------------------------------------------------------------------------------------------------------------------";

    int action = 0;

    while (action != 3) {
        cout << "\nSelect an action:\n"
            "1. Sort the array in descending order.\n"
            "2. Sort the array in ascending order.\n"
            "3. Exit.\n"
            "Answer: ";
        cin >> action;

        if (!cin) {
            cin.clear();
            cin.ignore(10000, '\n');
            action = 0;
        }

        if (action == 1 || action == 2) {
            int g = 0;

            while (g != 7) {
                cout << "\nSelect a sort:\n"
                    "1. Simple counting\n"
                    "2. Simple inserts\n"
                    "3. Simple exchange\n"
                    "4. Simple choice\n"
                    "5. Quick sort\n"
                    "6. Shell sorting\n"
                    "7. Exit.\n"
                    "Answer: ";
                cin >> g;

                if (!cin) {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    g = 0;
                }

                if (g >= 1 && g <= 6) {
                    int n;
                    int resultat = 1;

                    cout << "\nEnter the number of array elements: ";
                    cin >> n;

                    if (!cin || n < 1) {
                        cin.clear();
                        cin.ignore(10000, '\n');
                        cout << "\nThe number of elements must be a positive number.\n" << LINE << endl;
                        resultat = 0;
                    }

                    if (resultat == 1) {
                        int* mass = new int[n];

                        for (int i = 0; i < n; i++) {
                            mass[i] = rand() % 100;
                        }

                        cout << "\nEntered array:\n";
                        printmass(n, mass);
                        cout << LINE << endl;

                        switch (action) {
                        case 1: // По убыванию
                            switch (g) {
                            case 1: simplecalculation_desc(mass, n); break;
                            case 2: simpleinserts_desc(mass, n); break;
                            case 3: simpleexchange_desc(mass, n); break;
                            case 4: simplechoice_desc(mass, n); break;
                            case 5: sort_quick_desc(mass, n); break;
                            case 6: sortshell_desc(mass, n); break;
                            }
                            break;
                        case 2: // По возрастанию
                            switch (g) {
                            case 1: simplecalculation_asc(mass, n); break;
                            case 2: simpleinserts_asc(mass, n); break;
                            case 3: simpleexchange_asc(mass, n); break;
                            case 4: simplechoice_asc(mass, n); break;
                            case 5: sort_quick_asc(mass, n); break;
                            case 6: sortshell_asc(mass, n); break;
                            }
                            break;
                        }

                        cout << "\nSorted array:\n";
                        printmass(n, mass);
                    }
                }
                else if (g != 7) {
                    cout << "\nThe selected sort does not exist.\n" << LINE << endl;
                }
            }
        }
        else if (action != 3) {
            cout << "\nThe selected action does not exist.\n" << LINE << endl;
        }
    }

#ifdef _WIN32
    system("pause");
#endif
    return 0;
}