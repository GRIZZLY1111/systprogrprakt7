// Systpract7.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <Windows.h>
#include <conio.h>
bool t = true;
struct Node {
    int x;
    int y;
    Node* next;
    Node(int x, int y) : x(x), y(y), next(nullptr) {}
};
struct Havka {
    int x;
    int y;
};
class Snake {
public:
    Node* head;
    Node* tail;
    char sim;
    int arr[10][10];
    bool eda;
    Havka* havka;

    Snake() {
        head = new Node(5, 5);
        Node* two = new Node(6, 5);
        tail = new Node(7, 5);
        head->next = two;
        two->next = tail;
        sim = 'w';
        eda = false;
    }

    void Poest() {
    }

    void dvizjenie() {
        if (_kbhit()) {
            char simvol = _getch();
            if (simvol == 'w' || simvol == 'W') {
                dvizjenie_up();
                sim = simvol;
                return;
            }
            else if (simvol == 's' || simvol == 'S') {
                dvizjenie_down();
                sim = simvol;
                return;
            }
            else if (simvol == 'a' || simvol == 'A') {
                dvizjenie_left();
                sim = simvol;
                return;
            }
            else if (simvol == 'd' || simvol=='D') {
                dvizjenie_right();
                sim = simvol;
                return;
            }
        }
        else {
            if (sim == 'w' || sim == 'W') {
                dvizjenie_up();
            }
            else if (sim == 's' || sim == 'S') {
                dvizjenie_down();
            }
            else if (sim == 'a' || sim == 'A') {
                dvizjenie_left();
            }
            else if (sim == 'd' || sim == 'D') {
                dvizjenie_right();
            }
        }
    }

    void dvizjenie_right() {
        Sleep(1000);
        Node* newn = head;
        system("cls");
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (i == 0 || i == 9 || j == 0 || j == 9) {
                    arr[i][j] = 1;
                }
                else {
                    arr[i][j] = 0;
                }
            }
        }
        bool f = true;
        while (newn != nullptr) {
            newn->y = newn->y + 1;
            if (arr[newn->x][newn->y] == 1) {
                f = false;
            }
            else {
                arr[newn->x][newn->y] = 9;
            }
            newn = newn->next;
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (arr[i][j] == 0) {
                    std::cout << ' ' << " ";
                }
                else
                    std::cout << arr[i][j] << " ";

            }
            std::cout << std::endl;
        }
        if (f == false) {
            std::cout << "Вы проиграли!";
            t = false;
        }
        return;
    }

    void dvizjenie_left() {
        Sleep(1000);
        Node* newn = head;
        system("cls");
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (i == 0 || i == 9 || j == 0 || j == 9) {
                    arr[i][j] = 2;
                }
                else {
                    arr[i][j] = 0;
                }
            }
        }
        bool f = true;
        while (newn != nullptr) {
            newn->y = newn->y - 1;
            if (arr[newn->x][newn->y] == 2) {
                f = false;
            }
            else {
                arr[newn->x][newn->y] = 9;
            }
            newn = newn->next;
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (arr[i][j] == 0) {
                    std::cout << ' ' << " ";
                }
                else
                    std::cout << arr[i][j] << " ";
               
            }
            std::cout << std::endl;
        }
        if (f == false) {
            std::cout << "Вы проиграли!";
            t = false;
        }
        return;
    }

    void dvizjenie_up() {
        Sleep(1000);
        Node* newn = head;
        system("cls");
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (i == 0 || i == 9 || j == 0 || j == 9) {
                    arr[i][j] = 3;
                }
                else {
                    arr[i][j] = 0;
                }
            }
        }
        bool f = true;
        while (newn != nullptr) {
            newn->x = newn->x - 1;
            if (arr[newn->x][newn->y] == 3) {
                f = false;
            }
            else {
                arr[newn->x][newn->y] = 9;
            }
            newn = newn->next;
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (arr[i][j] == 0) {
                    std::cout << ' ' << " ";
                }
                else
                    std::cout << arr[i][j] << " ";

            }
            std::cout << std::endl;
        }
        if (f == false) {
            std::cout << "Вы проиграли!";
            t = false;
        }
        return;
    }

    void dvizjenie_down() {
        Sleep(1000);
        Node* newn = head;
        system("cls");
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (i == 0 || i == 9 || j == 0 || j == 9) {
                    arr[i][j] = 4;
                }
                else {
                    arr[i][j] = 0;
                }
            }
        }
        bool f = true;
        while (newn != nullptr) {
            newn->x = newn->x + 1;
            if (arr[newn->x][newn->y] == 4) {
                f = false;
            }
            else {
                arr[newn->x][newn->y] = 9;
            }
            newn = newn->next;
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (arr[i][j] == 0) {
                    std::cout << ' ' << " ";
                }
                else
                    std::cout << arr[i][j] << " ";

            }
            std::cout << std::endl;
        }
        if (f == false) {
            std::cout << "Вы проиграли!";
            t = false;
        }
        return;
    }

};


int main()
{
    
    setlocale(0, "rus");
    Snake snake;
    int arr[10][10];
    Sleep(1000);
    Node* newn = snake.head;
    system("cls");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (i == 0 || i == 9 || j == 0 || j == 9) {
                arr[i][j] = 3;
            }
            else {
                arr[i][j] = 0;
            }
        }
    }
    while (newn != nullptr) {
        newn->x = newn->x - 1;
        if (arr[newn->x][newn->y] == 3) {
        }
        else {
            arr[newn->x][newn->y] = 9;
        }
        newn = newn->next;
    }
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (arr[i][j] == 0) {
                std::cout << ' ' << " ";
            }
            else
                std::cout << arr[i][j] << " ";

        }
        std::cout << std::endl;
    }
    while (t) {
        snake.dvizjenie();
        if (snake.eda == false) {

        }
    }
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
