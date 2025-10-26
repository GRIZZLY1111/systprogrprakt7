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
    Havka(int x, int y) : x(x), y(y){}
};
class Snake {
public:
    Node* head;
    Node* tail;
    char sim;
    int arr[10][10];
    Havka* havka;

    Snake() {
        srand(GetTickCount64());
        head = new Node(5, 5);
        Node* two = new Node(6, 5);
        tail = new Node(7, 5);
        head->next = two;
        two->next = tail;
        sim = 'w';
        havka = nullptr;
        spawnFood();
    }

    void spawnFood() {
        
        int fx, fy;
        bool valid;
        do {
            valid = true;
            fx = rand() % 8 + 1;
            fy = rand() % 8 + 1;

            Node* cur = head;
            while (cur) {
                if (cur->x == fx && cur->y == fy) {
                    valid = false;
                    break;
                }
                cur = cur->next;
            }
        } while (!valid);
        if (havka == nullptr) {
            havka = new Havka(fx,fy);
        }
        havka->x = fx;
        havka->y = fy;
    }

    void dvizjenie() {
        if (_kbhit()) {
            char simvol = _getch();
            if (simvol == 'w' && sim != 's') {
                sim = simvol;
            }
            else if (simvol == 's' && sim!='w') {
                sim = simvol;
            }
            else if (simvol == 'a' && sim != 'd') {
                sim = simvol;
            }
            else if (simvol == 'd' && sim != 'a') {
                sim = simvol;
            }
        }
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

    void print() {
        if (havka != nullptr) {
            arr[havka->x][havka->y] = 5;
        }
        Node* newn = head;
        if (newn->x >= 0 && newn->x < 10 && newn->y >= 0 && newn->y < 10) {
            arr[newn->x][newn->y] = 9;
        }
        newn = newn->next;
        while (newn != nullptr) {
            if (newn->x >= 0 && newn->x < 10 && newn->y >= 0 && newn->y < 10) {
                arr[newn->x][newn->y] = 8;
                if (newn->next == nullptr) {
                    arr[newn->x][newn->y] = 7;
                }
            }
            newn = newn->next;
        }
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                if (arr[i][j] == 0) {
                    std::cout << "  ";
                }
                else {
                    std::cout << arr[i][j] << " ";
                }
            }
            std::cout << std::endl;
        }
    }

    void moveSnake(int newHeadX, int newHeadY) {
        if (newHeadX <= 0 || newHeadX >= 9 || newHeadY <= 0 || newHeadY >= 9) {
            t = false;
            return;
        }
        bool shaval = false;
        if (havka && newHeadX == havka->x && newHeadY == havka->y) {
            shaval = true;
            delete havka;
            havka = nullptr;
            spawnFood();
        }
        int prevX = head->x, prevY = head->y;
        head->x = newHeadX;
        head->y = newHeadY;
        Node* cur = head->next;
        while (cur!=nullptr) {
            int tempX = cur->x;
            int tempY = cur->y;
            cur->x = prevX;
            cur->y = prevY;
            prevX = tempX;
            prevY = tempY;
            cur = cur->next;
        }
        Node* newn = head->next;
        while (newn != nullptr) {
            if (newHeadX == newn->x && newHeadY == newn->y) {
                t = false;
                return;
            }
            newn=newn->next;
        }
        if (shaval) {
            Node* newTail = new Node(prevX, prevY);
            tail->next = newTail;
            tail = newTail;
        }
    }

    void dvizjenie_right() {
        Sleep(500);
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
        moveSnake(head->x, head->y + 1);
        print();
    }

    void dvizjenie_left() {
        Sleep(500);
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
        moveSnake(head->x, head->y - 1);
        print();
    }

    void dvizjenie_up() {
        Sleep(500);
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
        moveSnake(head->x - 1, head->y);
        print();
    }

    void dvizjenie_down() {
        Sleep(500);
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
        moveSnake(head->x + 1, head->y);
        print();
    }

};


int main()
{
    setlocale(0, "rus");
    int z;
    while (true) {
        std::cout << "Выберите скорость игры 1 - нормальная, 2 - быстрая, 3 - супербыстрая, 4-экстра" << std::endl;
        std::cin >> z;
        if (z == 1) {
            z = 750;
            break;
        }
        else if (z == 2) {
            z = 500;
            break;
        }
        else if (z == 3) {
            z = 250;
            break;
        }
        else if (z == 4) {
            z = 0;
            break;
        }
        else {
            std::cout << "Такого варианта ответа не существует попробуйте заново" << std::endl;
        }
    }
    Snake snake;
    int arr[10][10];
    Sleep(1000);
    Node* newn = snake.head;
    system("cls");
    snake.dvizjenie_up();
    while (t) {
        snake.dvizjenie();
        Sleep(z);
    }
    std::cout << "Вы проиграли!";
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
