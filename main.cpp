#include <iostream>
#include <vector>
#include <string>
#include <windows.h>
using namespace std;

struct Task {
    string title;
    bool done;
};

vector<Task> tasks;

/**
 * @brief Добавляет новую задачу в общий список.
 * @param title Название задачи.
 */
void addTask(const string& title) {
    tasks.push_back({title, false});
    cout << "Задача '" << title << "' успешно добавлена." << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    addTask("Сдать практическую работу по Git");
    return 0;
}
