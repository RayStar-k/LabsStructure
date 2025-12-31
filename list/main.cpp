#include <iostream>
#include <string>
#include "list.cpp"

using namespace std;

int main() {
    List<string> studentList; // Список для хранения студентов в формате "<номер группы> <фамилия>"

    // Ввод данных (пример)
    studentList.pushback("320 Kozlov");
    studentList.pushback("324 Petrov");
    studentList.pushback("322 Pavlov");
    studentList.pushback("325 Morozov");
    studentList.pushback("321 Dorofeev");
    studentList.pushback("323 Smirnov");
    studentList.pushback("322 Bogdanov");
    studentList.pushback("324 Sokolov");
    studentList.pushback("320 Medvedev");
    studentList.pushback("321 Sidorov");
    studentList.pushback("323 Novikov");
    studentList.pushback("325 Popov");
    studentList.pushback("322 Ivanov");
    studentList.pushback("324 Kuznetsov");
    studentList.pushback("323 Fedorov");
    studentList.pushback("320 Vinogradov");
    studentList.pushback("321 Lebedev");
    studentList.pushback("325 Volkov");

    List<int> groupNumbers; // cписок номеров групп
    List<string>* groups = nullptr; // массив списков студентов по группам 

    for (int i = 0; i < studentList.getSize(); i++) {
        //  номер группы 
        int groupNumber = stoi(studentList[i].substr(0, studentList[i].find(' ')));

        // добавляем номер группы в список, если его нет
        if (!groupNumbers.is_in(groupNumber)) {
            groupNumbers.pushback(groupNumber);
        }
    }

    // массив списков по количеству уникальных групп
    int uniqueGroupCount = groupNumbers.getSize();
    groups = new List<string>[uniqueGroupCount]; 

    //списки студентов по их группам
    for (int i = 0; i < studentList.getSize(); i++) {
        string student = studentList[i];

        // извлекаем номер группы студента
        int groupNumber = stoi(student.substr(0, student.find(' ')));

        // индекс списка, соответствующего данной группе
        for (int j = 0; j < uniqueGroupCount; j++) {
            if (groupNumbers[j] == groupNumber) { // если номер группы совпал, добавляем студента в список группы
                groups[j].pushback(student);
                break; // прерываем цикл, если группа найдена
            }
        }
    }

    // вывод списков
    for (int i = 0; i < uniqueGroupCount; i++) {
        cout << "Group " << groupNumbers[i] << ":" << endl;

      
        for (int j = 0; j < groups[i].getSize(); j++) {
            cout << groups[i][j].substr(groups[i][j].find(' ') + 1) << endl;
        }
        cout << endl;
    }

    // Освобождаем память
    delete[] groups;

    return 0;
}
