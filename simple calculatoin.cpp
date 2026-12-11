#include <iostream>
using namespace std;

void simplecalculation_asc(int* mass, int n)  
{
    int* res = new int[n];
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (mass[j] < mass[i] || (mass[j] == mass[i] && j < i))
                count++;
        res[count] = mass[i];
    }
    for (int i = 0; i < n; i++)
        mass[i] = res[i];
}

void simplecalculation_desc(int* mass, int n)
{
    int* res = new int[n];
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < n; j++)
            if (mass[j] > mass[i] || (mass[j] == mass[i] && j < i))
                count++;
        res[count] = mass[i];
    }
    for (int i = 0; i < n; i++)
        mass[i] = res[i];
}
