#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;

struct Node
{
    string word;
    Node* prev;
    Node* next;
};

void push(Node*& head, Node*& tail, const string& word)
{
    Node* newNode = new Node;
    newNode->word = word;
    newNode->next = nullptr;
    newNode->prev = tail;

    if (tail != nullptr)
        tail->next = newNode;
    else
        head = newNode;

    tail = newNode;
}

void createFromFile(Node*& head, Node*& tail, const string& fileName)
{
    ifstream fin(fileName);

    if (!fin.is_open())
    {
        cout << "Помилка відкриття файлу!" << endl;
        return;
    }

    string word;

    while (fin >> word)
    {
        push(head, tail, word);
    }

    fin.close();
}

void print(Node* head)
{
    cout << "\nСписок:\n";

    while (head != nullptr)
    {
        cout << head->word << " ";
        head = head->next;
    }

    cout << endl;
}

int printEven(Node* head)
{
    int position = 1;
    int count = 0;

    cout << "\nПарні позиції (вперед):\n";

    while (head != nullptr)
    {
        if (position % 2 == 0)
        {
            cout << head->word << " ";
            count++;
        }

        position++;
        head = head->next;
    }

    cout << endl;

    return count;
}

int printOddReverse(Node* tail)
{
    int position = 1;
    int count = 0;

    cout << "\nНепарні позиції (назад):\n";

    while (tail != nullptr)
    {
        if (position % 2 == 1)
        {
            cout << tail->word << " ";
            count++;
        }

        position++;
        tail = tail->prev;
    }

    cout << endl;

    return count;
}

void clear(Node*& head)
{
    while (head != nullptr)
    {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Node* head = nullptr;
    Node* tail = nullptr;

    string fileName;

    cout << "Введіть ім'я файлу: ";
    cin >> fileName;

    createFromFile(head, tail, fileName);

    print(head);

    int evenCount = printEven(head);
    int oddCount = printOddReverse(tail);

    cout << "\nКількість слів на парних позиціях: "
        << evenCount << endl;

    cout << "Кількість слів на непарних позиціях при зворотному проході: "
        << oddCount << endl;

    clear(head);

    return 0;
}