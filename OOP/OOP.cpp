#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    int year;

    void print() {
        cout << "Назва: " << title << ", Автор: " << author << ", Рік: " << year << endl;
    }
};

void saveBooks(Book books[], int size) {
    ofstream file("books.txt");

    if (!file.is_open()) {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        file << books[i].title << endl;
        file << books[i].author << endl;
        file << books[i].year << endl;
    }

    file.close();
}

void loadBooks(Book books[], int size) {
    ifstream file("books.txt");

    if (!file.is_open()) {
        cout << "Файл не знайдено!" << endl;
        return;
    }

    for (int i = 0; i < size; i++) {
        getline(file, books[i].title);
        getline(file, books[i].author);
        file >> books[i].year;
        file.ignore();
    }

    file.close();
}

int main() {
    const int SIZE = 2;

    Book library[SIZE] = {
        { "Кобзар", "Тарас Шевченко", 1840 },
        { "Тіні забутих предків", "Михайло Коцюбинський", 1911 }
    };

    saveBooks(library, SIZE);

    Book loadedLibrary[SIZE];
    loadBooks(loadedLibrary, SIZE);

    cout << "Зчитані книги з файлу:" << endl;
    for (int i = 0; i < SIZE; i++) {
        loadedLibrary[i].print();
    }

    return 0;
}
