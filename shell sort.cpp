#include <iostream>
using namespace std;

void sortshell_asc(int* mass, int n) 
{
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++)
        {
            int key = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] > key)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = key;
        }
}

void sortshell_desc(int* mass, int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
        for (int i = gap; i < n; i++)
        {
            int key = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] < key)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = key;
        }
}
