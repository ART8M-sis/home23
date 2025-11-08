// home23.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>

using namespace std;

template<typename T>
class Stack {
private:
    struct Node {
        T data;        
        Node* next;    
        Node(T v) : data(v), next(nullptr) {} 
    };
    Node* top = nullptr; 

public:

    ~Stack() {
        while (top) {
            Node* t = top;   
            top = top->next; 
            delete t;   
        }
    }

    void push(T v) {
        Node* n = new Node(v); 
        n->next = top;     
        top = n;               
    }

    void pop() {
        if (top) {
            Node* t = top;  
            top = top->next; 
            delete t;  
        }
    }

    T& peek() {
        return top->data;
    }

    bool empty() {
        return top == nullptr; 
    }
};

template<typename T>
class Queue {
private:
    struct Node {
        T data;      
        Node* next;  
        Node(T v) : data(v), next(nullptr) {} 
    };
    Node* front = nullptr;
    Node* rear = nullptr; 

public:

    ~Queue() {
        while (front) {
            Node* t = front;    
            front = front->next;
            delete t;          
        }
    }

    void enqueue(T v) {
        Node* n = new Node(v); 
        if (!rear) {
            front = rear = n;
        }
        else {
            rear->next = n;
            rear = n;  
        }
    }

    void dequeue() {
        if (front) {
            Node* t = front;     
            front = front->next;
            delete t;       
        }
        if (!front) rear = nullptr;
    }

    T& peek() {
        return front->data; 
    }

    bool empty() {
        return front == nullptr; 
    }
};

int main() {
    SetConsoleOutputCP(1251);

    cout << "Stack" << endl;
    Stack<int> s;
    s.push(1);
    s.push(2); 
    s.push(3);
    cout << "Верхній элемент стека: " << s.peek() << endl; 
    s.pop(); 
    cout << "Верхній элемент стека: " << s.peek() << endl;

    cout << "\nQueue" << endl;
    Queue<int> q;
    q.enqueue(1); 
    q.enqueue(2);
    q.enqueue(3); 
    cout << "Перший элемент черги: " << q.peek() << endl; 
    q.dequeue();
    cout << "Перший элемент черги: " << q.peek() << endl; 
};

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
