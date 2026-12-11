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

/**
 * @brief Выводит в консоль список всех задач и их статусы.
 */
void showTasks() {
    if (tasks.empty()) {
        cout << "Список задач пуст." << endl;
        return;
    }
    for (int i = 0; i < tasks.size(); i++) {
        string status = tasks[i].done ? "Выполнено" : "В работе";
        cout << i + 1 << ". " << tasks[i].title << " [" << status << "]" << endl;
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    addTask("Сдать практическую работу по Git");
    addTask("Подготовиться к защите");
    showTasks();

    return 0;
}
