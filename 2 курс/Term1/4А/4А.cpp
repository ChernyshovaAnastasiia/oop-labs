#include "ResultsFile.h"
#include <iostream>
#include <limits>
#include <new>
#define NOMINMAX
#include <stdexcept>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    ResultsFile results;
    bool continueInput = true;

    while (continueInput) {
        try {
            cout << "Введіть кількість елементів: ";
            const int count = DynamicArray::readInteger(cin);

            DynamicArray array(count);

            cout << "Введіть " << count << " цілих чисел через пробіл: ";
            array.read(cin);

            results.saveArray(array);

            cout << "\nВміст файлу після запису масиву:\n";
            results.display(cout);

            const long long total = array.sum();
            results.appendSum(total);

            cout << "\nВміст файлу після дозапису суми:\n";
            results.display(cout);
        }
        catch (const invalid_argument& error) {
            cout << "Помилка введення: " << error.what() << '\n';
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        catch (const bad_alloc&) {
            cout << "Недостатньо пам’яті. Спробуйте менший масив.\n";
        }
        catch (const exception& error) {
            cout << "Помилка: " << error.what() << '\n';

            if (!cin) {
                return 1;
            }
        }

        while (true) {
            cout << "\n1 — ввести новий масив\n";
            cout << "0 — завершити програму\n";
            cout << "Ваш вибір: ";

            try {
                const int choice = DynamicArray::readInteger(cin);

                if (choice != 0 && choice != 1) {
                    throw invalid_argument("Введіть 1 або 0.");
                }

                continueInput = (choice == 1);
                break;
            }
            catch (const invalid_argument& error) {
                cout << "Помилка вибору: " << error.what() << '\n';
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            catch (const exception& error) {
                cout << "Помилка: " << error.what() << '\n';
                return 1;
            }
        }

        cout << '\n';
    }

    cout << "Роботу програми завершено.\n";
    return 0;
}