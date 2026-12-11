#include <iostream>
#include "file.h"
using namespace std;
void random(int n, int* arr)
{
    for(int i=0; i<n; i++)
    {
    int a=rand()%201-100;
    arr[i] = a;
    }
}
int main() {
    cout << "Введите размер массива: ";
    srand(time(NULL));
    int n;
    cin >> n;
    int* mass=new int(n);
    random(n, mass);
    bool flag = true;
    while(flag)
    {
        cout << "Выберете действие:" << endl;
        cout <<"1. Сортировка вставками по возрастанию"<< endl;
        cout <<"2. Сортировка вставками по убыванию"<< endl;
        cout <<"3. Парный обмен по возрастанию"<< endl;
        cout <<"4. Парный обмен по убыванию"<< endl;
        cout <<"5. Пузырек по возрастанию"<< endl;
        cout <<"6. Пузырек по убыванию"<< endl;
        cout <<"7. Шелл по возрастанию"<< endl;
        cout <<"8. Шелл по убыванию"<< endl;
        cout <<"9. Квадратичная по возрастанию"<< endl;
        cout <<"10. Квадратичная по убыванию"<< endl;
        cout <<"11. Быстрая сортировка по возрастанию"<< endl;
        cout <<"12. Быстрая сортировка по убыванию"<< endl;
        cout <<"13. Выход"<< endl;
        int deist;
        cin >> deist;
        switch(deist)
        {
            case 1: vstavpovoz(mass, n); random(n, mass); break;
            case 2: vstavpub(mass, n); random(n, mass) ; break;
            case 3: parniobmenpovoz(mass, n); random(n, mass); break;
            case 4: parniobmenpoub(mass, n); random(n, mass); break;
            case 5: puzirekpovoz(mass, n); random(n, mass); break;
            case 6: puzirekpoub(mass, n); random(n, mass); break;
            case 7: shellpovoz(mass, n); random(n, mass); break;
            case 8: shellpoub(mass, n); random(n, mass); break;
            case 9: kvapovoz(mass, n); random(n, mass); break;
            case 10: kvapoub(mass, n); random(n, mass); break;
            case 11: quickpovoz(mass, n); random(n, mass); break;
            case 12: quickpoub(mass, n); random(n, mass); break;
            case 13: cout << "Завершение программы..." << endl; flag = false; break;
        }
    }
}