#include <iostream>
using namespace std;

void simpleexchange_asc(int* mass, int n)  
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] > mass[j + 1])
            {
                int tmp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = tmp;
            }
}

void simpleexchange_desc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] < mass[j + 1])
            {
                int tmp = mass[j];
                mass[j] = mass[j + 1];
                mass[j + 1] = tmp;
            }
}
