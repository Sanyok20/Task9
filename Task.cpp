#include <iostream>
#include <windows.h>
#include <algorithm>
#include <ctime>
#include <cstdlib>
using namespace std;

bool CheckYear(int year)
{
    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int AcceptDate(int first_day, int first_month, int first_year, int second_day, int second_month, int second_year)
{
    int days1 = first_day, days2 = second_day;
    int days[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    for (size_t i = 1; i < first_month; i++)
    {
        days1 += (i == 2 && CheckYear(first_year)) ? 29 : days[i - 1];
    }
    for (size_t i = 1; i < first_year; i++)
    {
        days1 += CheckYear(i) ? 366 : 365;
    }
    for (size_t i = 1; i < second_month; i++)
    {
        days2 += (i == 2 && CheckYear(second_year)) ? 29 : days[i - 1];
    }
    for (size_t i = 1; i < second_year; i++)
    {
        days2 += CheckYear(i) ? 366 : 365;
    }
    return abs(days2 - days1);
}

int AverageOfNums(int arr[], const int size = 5)
{
    for (size_t i = 0; i < size; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> arr[i];
    }
    int sum_of_nums = 0;
    for (size_t i = 0; i < size; i++)
    {
        sum_of_nums += arr[i];
    }
    return sum_of_nums / size;
}

void CountElements(int array[], const int our_size = 10, int& count_positive, int& count_negative, int& count_zero)
{
    count_positive = 0;
    count_negative = 0;
    count_zero = 0;
    for (size_t i = 0; i < our_size; i++)
    {
        cout << "Введіть елемент масиву : ";
        cin >> array[i];
        if (array[i] > 0)
        {
            count_positive += 1;
        }
        else if (array[i] < 0)
        {
            count_negative += 1;
        }
        else
        {
            count_zero += 1;
        }
    }
}

const int matrix_size = 3;

void InitMatrix(int m[matrix_size][matrix_size]) {
    srand(time(0));
    for (int i = 0; i < matrix_size; i++)
        for (int j = 0; j < matrix_size; j++)
            m[i][j] = rand() % 20 - 10;
}

void InitMatrix(double m[matrix_size][matrix_size]) {
    srand(time(0));
    for (int i = 0; i < matrix_size; i++)
        for (int j = 0; j < matrix_size; j++)
            m[i][j] = (rand() % 100) / 10.0;
}

void InitMatrix(char m[matrix_size][matrix_size]) {
    srand(time(0));
    for (int i = 0; i < matrix_size; i++)
        for (int j = 0; j < matrix_size; j++)
            m[i][j] = 'A' + rand() % 26;
}

void PrintMatrix(int m[matrix_size][matrix_size]) {
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++)
            cout << m[i][j] << "\t";
        cout << "\n";
    }
}

void PrintMatrix(double m[matrix_size][matrix_size]) {
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++)
            cout << m[i][j] << "\t";
        cout << "\n";
    }
}

void PrintMatrix(char m[matrix_size][matrix_size]) {
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++)
            cout << m[i][j] << "\t";
        cout << "\n";
    }
}

void DiagMinMax(int m[matrix_size][matrix_size]) {
    int min = m[0][0], max = m[0][0];
    for (int i = 0; i < matrix_size; i++) {
        if (m[i][i] < min) min = m[i][i];
        if (m[i][i] > max) max = m[i][i];
    }
    cout << "Мінімальний елемент = " << min << ", Максимальний елемент = " << max << "\n";
}

void SortRows(int m[matrix_size][matrix_size]) {
    for (int i = 0; i < matrix_size; i++)
        sort(m[i], m[i] + matrix_size);
}

int GreatestCommonDivisor(int x, int y)
{
    if (y == 0)
    {
        return x;
    }
    else
    {
        return GreatestCommonDivisor(y, x % y);
    }
}

int Game(int secret, int attempts = 1)
{
    int guess;
    cout << "Введіть чотиризначне число: ";
    cin >> guess;
    int bulls = 0, cows = 0;
    int s[4], g[4];
    for (int i = 3; i >= 0; i--)
    {
        s[i] = secret % 10;
        g[i] = guess % 10;
        secret /= 10;
        guess /= 10;
    }

    for (int i = 0; i < 4; i++)
    {
        if (s[i] == g[i]) bulls++;
        else
            for (int j = 0; j < 4; j++)
                if (i != j && s[i] == g[j]) cows++;
    }

    if (bulls == 4)
    {
        cout << "Ви вгадали число за " << attempts << " спроб" << "\n";
        return attempts;
    }
    else
    {
        cout << "Бики : " << bulls << ", Корови : " << cows << "\n";
        return Game(secret * 0 + s[0] * 1000 + s[1] * 100 + s[2] * 10 + s[3], attempts + 1);
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int first_day, first_month, first_year, second_day, second_month, second_year;
    cout << "Введіть перший день : ";
    cin >> first_day;
    cout << "Введіть перший місяць : ";
    cin >> first_month;
    cout << "Введіть перший рік : ";
    cin >> first_year;
    cout << "Введіть другий день : ";
    cin >> second_day;
    cout << "Введіть другий місяць : ";
    cin >> second_month;
    cout << "Введіть другий рік : ";
    cin >> second_year;
    cout << "К-сть днів між цими датами = " << AcceptDate(first_day, first_month, first_year, second_day, second_month, second_year) << "\n";
    cout << "-------------------------------\n";
    const int size = 5;
    int arr[size];
    int average_of_nums = AverageOfNums(arr, size);
    cout << "Середнє арифметичне елементів переданого масиву = " << average_of_nums << "\n";
    cout << "---------------------------------------------------\n";
    const int our_size = 10;
    int array[our_size];
    int count_positive, count_negative, count_zero;
    CountElements(array, our_size, count_positive, count_negative, count_zero);
    cout << "К-сть додатних елементів = " << count_positive << "\n";
    cout << "К-сть від'ємних елементів = " << count_negative << "\n";
    cout << "К-сть нулів = " << count_zero << "\n";
    cout << "-----------------------------\n";
    const int matrix_size = 3;
    int a[matrix_size][matrix_size];
    InitMatrix(a);
    PrintMatrix(a);
    DiagMinMax(a);
    SortRows(a);
    cout << "Після сортування:\n";
    PrintMatrix(a);
    cout << "-----------\n";
    int x, y;
    cout << "Введіть перше число : ";
    cin >> x;
    cout << "Введіть друге число : ";
    cin >> y;
    cout << "НСД = " << GreatestCommonDivisor(x, y);
    cout << "-------\n";
    srand(time(0));
    int secret = 1000 + rand() % 9000;
    cout << "Гра 'Бики та корови'\n";
    Game(secret);
    cout << "---------------------------\n";
}