#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// Функция для создания файла и записи в него 10 случайных чисел
void createFileWithRandomNumbers(const string& filename) {
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cerr << "Ошибка: не удалось создать файл " << filename << endl;
        return;
    }

    for (int i = 0; i < 10; ++i) {
        // Генерируем число от 1 до 10
        int randomNumber = rand() % 10 + 1;
        outFile << randomNumber;

        // Разделяем пробелом, кроме последнего числа
        if (i < 9) {
            outFile << " ";
        }
    }
    outFile << endl; // Переход на новую строку в конце (по желанию)
    outFile.close();
    cout << "Файл " << filename << " успешно создан." << endl;
}

int main() {
    // Инициализация генератора случайных чисел
    srand(static_cast<unsigned int>(time(0)));

    cout << "Начинаю создание файлов..." << endl;

    // Создаем три файла
    createFileWithRandomNumbers("file1.txt");
    createFileWithRandomNumbers("file2.txt");
    createFileWithRandomNumbers("file3.txt");

    cout << "Готово!" << endl;

    return 0;
}
