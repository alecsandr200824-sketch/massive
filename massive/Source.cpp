#include <iostream>
#include <cstdlib> 
#include <ctime>    
#include <windows.h>


int main3() {
    const int MONTHS = 12;
    double profit[MONTHS];

    std::cout << "Введите прибыль фирмы за 12 месяцев:\n";
    for (int i = 0; i < MONTHS; i++) {
        std::cout << i + 1 << " месяц: ";
        std::cin >> profit[i];
    }

    int start, end;
    std::cout << "\nВведите начальный и конечный месяцы диапазона (например, 3 6): ";
    std::cin >> start >> end;

    start--;
    end--;

    if (start < 0 || end >= MONTHS || start > end) {
        std::cout << "Некорректный диапазон!" << std::endl;
        return 1;
    }

    double minProfit = profit[start];
    double maxProfit = profit[start];
    int minMonth = start, maxMonth = start;

    for (int i = start + 1; i <= end; i++) {
        if (profit[i] < minProfit) {
            minProfit = profit[i];
            minMonth = i;
        }
        if (profit[i] > maxProfit) {
            maxProfit = profit[i];
            maxMonth = i;
        }
    }

    std::cout << "\nМинимальная прибыль в месяце " << (minMonth + 1)
        << " = " << minProfit << std::endl;
    std::cout << "Максимальная прибыль в месяце " << (maxMonth + 1)
        << " = " << maxProfit << std::endl;

    return 0;
}




int main2() {
    const int N = 10;
    int arr[N];
    int minRange, maxRange, limit;

    std::srand(std::time(0));

    std::cout << "Введите минимальное значение диапазона: ";
    std::cin >> minRange;
    std::cout << "Введите максимальное значение диапазона: ";
    std::cin >> maxRange;

    std::cout << "Массив: ";
    for (int i = 0; i < N; i++) {
        arr[i] = minRange + std::rand() % (maxRange - minRange + 1);
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "Введите число, элементы меньше которого нужно суммировать: ";
    std::cin >> limit;

    int sum = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] < limit)
            sum += arr[i];
    }

    std::cout << "Сумма элементов меньше " << limit << " = " << sum << std::endl;

    
    main3();
    return 0;
}



int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int N = 10;
    int arr[N];

    std::srand(std::time(0));

    std::cout << "Массив: ";
    for (int i = 0; i < N; i++) {
        arr[i] = std::rand() % 100;
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    int minVal = arr[0];
    int maxVal = arr[0];

    for (int i = 1; i < N; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }

    std::cout << "Минимальный элемент: " << minVal << std::endl;
    std::cout << "Максимальный элемент: " << maxVal << std::endl;

    system("pause");
    system("cls");


    main2();
}

