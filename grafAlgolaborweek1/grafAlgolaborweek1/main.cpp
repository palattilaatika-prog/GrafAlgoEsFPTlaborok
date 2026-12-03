#include <iostream>
#include <string>
#include <chrono>
#include <iomanip>

using namespace std;
using namespace std::chrono;

#define MAX_SIZE 10000

// Haladó szint: írásjelek/szóközök kiszűrése, kisbetűsítés
char normalizeChar(char c) {
    if (c >= 'A' && c <= 'Z') return c + ('a' - 'A');
    if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9')) return c;
    return '\0';
}

// --- A) Statikus verem + Dinamikus sor ---
struct StaticStack {
    char data[MAX_SIZE];
    int top = -1;
    void push(char c) { if (top < MAX_SIZE - 1) data[++top] = c; }
    char pop() { return (top >= 0) ? data[top--] : '\0'; }
    bool isEmpty() { return top == -1; }
};

struct Node {
    char data;
    Node* next;
};

struct DynamicQueue {
    Node* front = nullptr;
    Node* rear = nullptr;
    void enqueue(char c) {
        Node* newNode = new Node{ c, nullptr };
        if (!rear) { front = rear = newNode; return; }
        rear->next = newNode;
        rear = newNode;
    }
    char dequeue() {
        if (!front) return '\0';
        Node* temp = front;
        char c = temp->data;
        front = front->next;
        if (!front) rear = nullptr;
        delete temp;
        return c;
    }
    bool isEmpty() { return front == nullptr; }
};

bool isPalindrome_A(const string& input) {
    StaticStack s;
    DynamicQueue q;
    for (char raw : input) {
        char c = normalizeChar(raw);
        if (c != '\0') { s.push(c); q.enqueue(c); }
    }
    while (!s.isEmpty() && !q.isEmpty()) {
        if (s.pop() != q.dequeue()) {
            while (!q.isEmpty()) q.dequeue();
            return false;
        }
    }
    return true;
}

// --- B) Dinamikus verem + Statikus sor ---
struct DynamicStack {
    Node* top = nullptr;
    void push(char c) { top = new Node{ c, top }; }
    char pop() {
        if (!top) return '\0';
        Node* temp = top;
        char c = temp->data;
        top = top->next;
        delete temp;
        return c;
    }
    bool isEmpty() { return top == nullptr; }
};

struct StaticQueue {
    char data[MAX_SIZE];
    int front = 0, rear = 0, count = 0;
    void enqueue(char c) {
        if (count < MAX_SIZE) {
            data[rear] = c;
            rear = (rear + 1) % MAX_SIZE;
            count++;
        }
    }
    char dequeue() {
        if (count == 0) return '\0';
        char c = data[front];
        front = (front + 1) % MAX_SIZE;
        count--;
        return c;
    }
    bool isEmpty() { return count == 0; }
};

bool isPalindrome_B(const string& input) {
    DynamicStack s;
    StaticQueue q;
    for (char raw : input) {
        char c = normalizeChar(raw);
        if (c != '\0') { s.push(c); q.enqueue(c); }
    }
    while (!s.isEmpty() && !q.isEmpty()) {
        if (s.pop() != q.dequeue()) {
            while (!s.isEmpty()) s.pop();
            return false;
        }
    }
    return true;
}

// --- EXTRA: Duplán láncolt lista mátrixhoz ---
struct DNode {
    char data;
    DNode* prev;
    DNode* next;
};

struct DoublyLinkedList {
    DNode* head = nullptr;
    DNode* tail = nullptr;
    void append(char c) {
        DNode* newNode = new DNode{ c, tail, nullptr };
        if (!head) head = tail = newNode;
        else { tail->next = newNode; tail = newNode; }
    }
    bool isPalindrome() {
        DNode* left = head;
        DNode* right = tail;
        while (left && right && left != right && left->prev != right) {
            if (left->data != right->data) return false;
            left = left->next;
            right = right->prev;
        }
        return true;
    }
    ~DoublyLinkedList() {
        while (head) { DNode* tmp = head; head = head->next; delete tmp; }
    }
};

bool checkMatrixPalindrome(int rows, int cols, char matrix[10][10]) {
    for (int i = 0; i < rows; i++) {
        DoublyLinkedList rowList;
        for (int j = 0; j < cols; j++) rowList.append(normalizeChar(matrix[i][j]));
        if (!rowList.isPalindrome()) return false;
    }
    for (int j = 0; j < cols; j++) {
        DoublyLinkedList colList;
        for (int i = 0; i < rows; i++) colList.append(normalizeChar(matrix[i][j]));
        if (!colList.isPalindrome()) return false;
    }
    return true;
}

int main() {
    string text;
    cout << "Adj meg egy szot vagy mondatot: ";
    getline(cin, text);

    cout << fixed << setprecision(5);

    auto startA = high_resolution_clock::now();
    bool resA = isPalindrome_A(text);
    auto endA = high_resolution_clock::now();
    double timeA = duration<double, milli>(endA - startA).count();
    cout << "A) Statikus verem + Dinamikus sor: " << (resA ? "Palindrom" : "Nem palindrom")
        << " | Ido: " << timeA << " ms" << endl;

    auto startB = high_resolution_clock::now();
    bool resB = isPalindrome_B(text);
    auto endB = high_resolution_clock::now();
    double timeB = duration<double, milli>(endB - startB).count();
    cout << "B) Dinamikus verem + Statikus sor: " << (resB ? "Palindrom" : "Nem palindrom")
        << " | Ido: " << timeB << " ms" << endl;

    char testMatrix[10][10] = {
        { 'a', 'b', 'a' },
        { 'b', 'c', 'b' },
        { 'a', 'b', 'a' }
    };
    auto startEx = high_resolution_clock::now();
    bool resEx = checkMatrixPalindrome(3, 3, testMatrix);
    auto endEx = high_resolution_clock::now();
    double timeEx = duration<double, milli>(endEx - startEx).count();
    cout << "Extra (3x3 matrix): " << (resEx ? "Palindrom" : "Nem palindrom")
        << " | Ido: " << timeEx << " ms" << endl;

    return 0;
}