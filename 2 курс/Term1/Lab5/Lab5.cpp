#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <stdexcept>
#include <windows.h>
#include "Number.h"
#include "StlTasks.h"
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Number<int>* intArr = nullptr;
    Number<double>* doubleArr = nullptr;

    int intCount = 0;
    int doubleCount = 0;
    StlTasks stlTasks;
    int choice = -1;

    while (choice != 0) {
        try {

            cout << "\n============================================\n";
            cout << "          ЗАВДАННЯ 5.1. ШАБЛОНИ\n";
            cout << "============================================\n";
            cout << "1. Завантажити тестові дані з numbers.txt\n";
            cout << "2. Вивести масиви чисел\n";
            cout << "3. Перевірити Number<int>\n";
            cout << "4. Перевірити Number<double>\n";

            cout << "\n============================================\n";
            cout << "       ЗАВДАННЯ 5.2. КОНТЕЙНЕРИ STL\n";
            cout << "============================================\n";
            cout << "5. Завантажити дані STL з stl_data.txt\n";
            cout << "6. Перевірити дублікати у vector\n";
            cout << "7. Замінити від'ємні елементи list\n";
            cout << "8. Знайти студентів за оцінкою в map\n";

            cout << "\n============================================\n";
            cout << "0. Вихід\n";
            cout << "============================================\n";

            cout << "Оберіть дію: ";

            string line;

            if (!getline(cin, line)) {
                throw runtime_error("Помилка читання введення.");
            }

            istringstream input(line);

            int newChoice;
            char extra;

            if (!(input >> newChoice) || (input >> extra)) {
                throw invalid_argument("Потрібно ввести ціле число.");
            }

            choice = newChoice;

            switch (choice) {
            case 1: {
                ifstream fin("numbers.txt");

                if (!fin.is_open()) {
                    throw runtime_error("Не вдалося відкрити numbers.txt.");
                }

                Number<int>* newInts = nullptr;
                Number<double>* newDoubles = nullptr;

                int newIntCount = 0;
                int newDoubleCount = 0;

                try {
                    newInts = Number<int>::loadArray(fin, newIntCount);
                    newDoubles = Number<double>::loadArray(fin, newDoubleCount);

                    char extraData;

                    if (fin >> extraData) {
                        throw runtime_error("У файлі є зайві дані.");
                    }

                    if (!fin.eof()) {
                        throw runtime_error("Помилка завершення читання файлу.");
                    }
                }
                catch (...) {
                    delete[] newInts;
                    delete[] newDoubles;
                    throw;
                }

                delete[] intArr;
                delete[] doubleArr;

                intArr = newInts;
                doubleArr = newDoubles;

                intCount = newIntCount;
                doubleCount = newDoubleCount;

                cout << "Дані завантажено. Цілих чисел: "
                    << intCount << ", дійсних чисел: "
                    << doubleCount << ".\n";

                break;
            }

            case 2: {
                if (intArr == nullptr || doubleArr == nullptr) {
                    throw runtime_error("Спочатку завантажте дані з файлу.");
                }

                cout << "\nЦІЛІ ЧИСЛА:\n";

                for (int i = 0; i < intCount; i++) {
                    (intArr + i)->show();
                    cout << " ";
                }

                cout << "\nДІЙСНІ ЧИСЛА:\n";

                for (int i = 0; i < doubleCount; i++) {
                    (doubleArr + i)->show();
                    cout << " ";
                }

                cout << endl;
                break;
            }

            case 3: {
                if (intArr == nullptr || intCount < 2) {
                    throw runtime_error("Спочатку завантажте цілі числа.");
                }

                Number<int> defaultObj;

                Number<int> first(intArr->getValue());
                Number<int> second((intArr + 1)->getValue());

                Number<int> assigned;
                assigned = first;

                Number<int> sum = first + second;

                cout << "\nПЕРЕВІРКА Number<int>\n";

                cout << "Конструктор за умовчанням: ";
                defaultObj.show();

                cout << "\nКонструктор із параметром: ";
                first.show();

                cout << "\nОператор =: ";
                assigned.show();

                cout << "\nОператор +: ";
                first.show();
                cout << " + ";
                second.show();
                cout << " = ";
                sum.show();

                cout << endl;
                break;
            }

            case 4: {
                if (doubleArr == nullptr || doubleCount < 2) {
                    throw runtime_error("Спочатку завантажте дійсні числа.");
                }

                Number<double> defaultObj;

                Number<double> first(doubleArr->getValue());
                Number<double> second((doubleArr + 1)->getValue());

                Number<double> assigned;
                assigned = first;

                Number<double> sum = first + second;

                cout << "\nПЕРЕВІРКА Number<double>\n";

                cout << "Конструктор за умовчанням: ";
                defaultObj.show();

                cout << "\nКонструктор із параметром: ";
                first.show();

                cout << "\nОператор =: ";
                assigned.show();

                cout << "\nОператор +: ";
                first.show();
                cout << " + ";
                second.show();
                cout << " = ";
                sum.show();

                cout << endl;
                break;
            }

            case 5: {
                stlTasks.loadFromFile("stl_data.txt");

                cout << "\nДАНІ STL УСПІШНО ЗАВАНТАЖЕНО\n";
                cout << "Елементів vector: "
                    << stlTasks.getNumbers().size() << endl;
                cout << "Елементів list: "
                    << stlTasks.getValues().size() << endl;
                cout << "Студентів у map: "
                    << stlTasks.getStudents().size() << endl;

                break;
            }

            case 6: {
                if (!stlTasks.isLoaded()) {
                    throw runtime_error("Спочатку завантажте дані STL (пункт 5).");
                }

                cout << "\nЗАВДАННЯ 1. ПЕРЕВІРКА ДУБЛІКАТІВ (VECTOR)\n";
                cout << "Елементи вектора: ";

                const vector<int>& nums = stlTasks.getNumbers();

                for (vector<int>::const_iterator it = nums.begin();
                    it != nums.end(); ++it) {
                    cout << *it << " ";
                }

                cout << "\nЧи є дублікати? ";

                if (stlTasks.hasDuplicates()) {
                    cout << "Так\n";
                }
                else {
                    cout << "Ні\n";
                }

                break;
            }

            case 7: {
                if (!stlTasks.isLoaded()) {
                    throw runtime_error("Спочатку завантажте дані STL (пункт 5).");
                }

                cout << "\nЗАВДАННЯ 2. ЗМІНА ВІД'ЄМНИХ ЕЛЕМЕНТІВ (LIST)\n";
                cout << "Список до зміни: ";

                const list<int>& before = stlTasks.getValues();

                for (list<int>::const_iterator it = before.begin();
                    it != before.end(); ++it) {
                    cout << *it << " ";
                }

                stlTasks.replaceNegatives();

                cout << "\nСписок після зміни: ";

                const list<int>& after = stlTasks.getValues();

                for (list<int>::const_iterator it = after.begin();
                    it != after.end(); ++it) {
                    cout << *it << " ";
                }

                cout << endl;

                break;
            }

            case 8: {
                if (!stlTasks.isLoaded()) {
                    throw runtime_error("Спочатку завантажте дані STL (пункт 5).");
                }

                cout << "\nЗАВДАННЯ 3. ПОШУК СТУДЕНТІВ (MAP)\n";
                cout << "\nУСІ СТУДЕНТИ ТА ОЦІНКИ:\n";

                const map<string, int>& students = stlTasks.getStudents();

                for (map<string, int>::const_iterator it = students.begin();
                    it != students.end(); ++it) {
                    cout << it->first << " - " << it->second << endl;
                }

                cout << "\nВведіть мінімальну оцінку: ";

                string scoreLine;

                if (!getline(cin, scoreLine)) {
                    throw runtime_error("Помилка введення оцінки.");
                }

                istringstream scoreInput(scoreLine);
                int threshold;
                char trailing;

                if (!(scoreInput >> threshold) || (scoreInput >> trailing)) {
                    throw invalid_argument("Необхідно ввести цілу оцінку.");
                }

                vector<string> found =
                    stlTasks.findStudentsAtLeast(threshold);

                cout << "\nСТУДЕНТИ З ОЦІНКОЮ НЕ НИЖЧЕ "
                    << threshold << ":\n";

                if (found.empty()) {
                    cout << "Таких студентів немає.\n";
                }
                else {
                    for (vector<string>::const_iterator it = found.begin();
                        it != found.end(); ++it) {
                        cout << *it << endl;
                    }
                }

                break;
            }

            case 0:
                cout << "Завершення програми.\n";
                break;

            default:
                throw out_of_range("Невірний пункт меню.");
            }
        }
        catch (const exception& e) {
            cout << "Помилка: " << e.what() << endl;

            if (!cin) {
                break;
            }
        }
    }

    delete[] intArr;
    delete[] doubleArr;

    return 0;
}