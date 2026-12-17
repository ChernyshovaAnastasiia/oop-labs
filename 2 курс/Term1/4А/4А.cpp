#include "DynamicArray.h"
#include "ResultsFile.h"
#include <iostream>
#include <limits>
#include <new>
#include <stdexcept>
#define NOMINMAX
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    DynamicArray array;
    ResultsFile results;
    bool running = true;

    while (running) {
        cout << "\n========== МЕНЮ ==========\n";
        cout << "1. Створити та заповнити динамічний масив\n";
        cout << "2. Показати масив\n";
        cout << "3. Записати масив у results.txt\n";
        cout << "4. Прочитати масив із results.txt\n";
        cout << "5. Обчислити суму елементів\n";
        cout << "6. Дозаписати суму в results.txt\n";
        cout << "0. Вийти\n";
        cout << "Ваш вибір: ";

        try {
            const int choice = DynamicArray::readInteger(cin);

            switch (choice) {
            case 1: {
                cout << "Введіть кількість елементів: ";
                const int count = DynamicArray::readInteger(cin);

                if (count <= 0) {
                    throw invalid_argument(
                        "Кількість елементів має бути більшою за нуль."
                    );
                }

                cout << "Введіть " << count << " цілих чисел: ";
                array.fill(cin, count);

                cout << "Масив створено та заповнено.\n";
                break;
            }

            case 2: {
                if (array.getSize() == 0) {
                    throw logic_error("Спочатку створіть або зчитайте масив.");
                }

                cout << "Масив: ";
                array.write(cout);
                cout << '\n';
                break;
            }

            case 3: {
                results.saveArray(array);
                cout << "Масив записано у results.txt.\n";
                break;
            }

            case 4: {
                long long savedSum = 0;
                const bool hasSum = results.readArray(array, savedSum);

                cout << "Масив, зчитаний із файлу: ";
                array.write(cout);
                cout << '\n';

                if (hasSum) {
                    cout << "Сума, зчитана з файлу: " << savedSum << '\n';
                }

                break;
            }

            case 5: {
                const long long total = array.sum();
                cout << "Сума елементів масиву: " << total << '\n';
                break;
            }

            case 6: {
                const long long total = results.appendSum();
                cout << "У results.txt дозаписано суму: " << total << '\n';
                break;
            }

            case 7: {
                if (array.getSize() == 0) {
                    throw logic_error("Спочатку створіть або зчитайте масив.");
                }

                cout << "Введіть індекс від 0 до "
                    << array.getSize() - 1 << ": ";

                const int index = DynamicArray::readInteger(cin);
                const int value = array.getElement(index);

                cout << "Елемент з індексом " << index
                    << " дорівнює " << value << ".\n";
                break;
            }

            case 0:
                running = false;
                cout << "Роботу програми завершено.\n";
                break;

            default:
                throw invalid_argument("Оберіть пункт меню від 0 до 6.");
            }
        }
        catch (const out_of_range& error) {
            cout << "Помилка індексу: " << error.what() << '\n';
        }
        catch (const invalid_argument& error) {
            cout << "Помилка в даних: " << error.what() << '\n';

            if (cin.rdbuf()->in_avail() > 0) {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }
        catch (const bad_alloc&) {
            cout << "Недостатньо пам’яті для створення масиву.\n";
        }
        catch (const exception& error) {
            cout << "Помилка: " << error.what() << '\n';

            if (!cin) {
                break;
            }
        }
    }

    return 0;
}