#include <iostream>
using namespace std;
void puzirekpovoz(int* num, int size)
{
    int shet =1;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = (size - 1); j > i; j--)
        {
            if (num[j - 1] > num[j])
            {
                int temp = num[j - 1]; 
                num[j - 1] = num[j];
                num[j] = temp;
            }
        }
        cout << "Этап: " <<  shet<< endl;
        shet++;
    for (int i = 0; i < size; i++)
        cout << num[i] << " ";
        cout << endl;
    }
}
void puzirekpoub(int* num, int size)
{
    int shet =1;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = (size - 1); j > i; j--)
        {
            if (num[j - 1] < num[j])
            {
                int temp = num[j - 1]; 
                num[j - 1] = num[j];
                num[j] = temp;
            }
        }
        cout << "Этап: " <<  shet;
        shet++;
    for (int i = 0; i < size; i++)
        cout << num[i] << " ";
        cout << endl;
    }
}