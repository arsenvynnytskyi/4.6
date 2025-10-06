#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double P, S;
    int k, i;

    P = 1;
    i = 1;
    while (i <= 10)
    {
        S = 0;
        k = 1;
        while (k <= i)
        {
            S += 1 / 1. * k;
            k++;
        }
        P *= pow(sin(1.* i), 2) + pow(cos(1.* S), 2) / pow(1.* i, 2);
        i++;
    }
    cout << P << endl;

    P = 1;
    i = 1;
    do 
    {
        S = 0;
        k = 1;
        do 
        {
            S += 1 / 1. * k;
            k++;
        } 
        while (k <= i);
        P *= pow(sin(1. * i), 2) + pow(cos(1. * S), 2) / pow(1. * i, 2);
        i++;
    } while (i <= 10);
    cout << P << endl;

    P = 1;
    for (i = 1; i <= 10; i++)
    {
        S = 0;
        for (k = 1; k <= i; k++)
        {
            S += 1 / 1. * k;
        }
        P *= pow(sin(1. * i), 2) + pow(cos(1. * S), 2) / pow(1. * i, 2);
    }
    cout << P << endl;

    P = 1;
    for (i = 10; i >= 1; i--)
    {
        S = 0;
        for (k = i; k >= 1; k--)
        {
            S += 1 / 1. * k;
            
        }
        P *= pow(sin(1. * i), 2) + pow(cos(1. * S), 2) / pow(1. * i, 2);
    }
    cout << P << endl;

    return 0;
}
