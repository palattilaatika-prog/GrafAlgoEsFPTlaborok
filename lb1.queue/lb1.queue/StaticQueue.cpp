#include "StaticQueue.h"
#include <iostream>

using namespace std;

Array_Queue::Array_Queue(int max) {
    this->max = max;
    this->head = 0;
    this->tail = 0;
    this->count = 0;
    this->tomb = new int[max];
}

Array_Queue::Array_Queue(const Array_Queue& param) {
    this->max = param.max;
    this->head = param.head;
    this->tail = param.tail;
    this->count = param.count;
    this->tomb = new int[max];
    for (int i = 0; i < max; ++i) {
        this->tomb[i] = param.tomb[i];
    }
}

Array_Queue& Array_Queue::operator=(const Array_Queue& param) {
    if (this == &param) return *this; // Önmagának való értékadás védelme

    delete[] this->tomb; // Régi memória felszabadítása

    this->max = param.max;
    this->head = param.head;
    this->tail = param.tail;
    this->count = param.count;
    this->tomb = new int[max];
    for (int i = 0; i < max; ++i) {
        this->tomb[i] = param.tomb[i];
    }
    return *this;
}

Array_Queue::~Array_Queue() {
    delete[] this->tomb;
}

bool Array_Queue::isempty() {
    return this->count == 0;
}

bool Array_Queue::isfull() {
    return this->count == this->max;
}

void Array_Queue::enqueue(int element) {
    if (isfull()) throw Queue_Overflow();

    this->tomb[this->tail] = element;
    this->tail = (this->tail + 1) % this->max; // Körbefordulás a tömb végén
    this->count++;
}

int Array_Queue::dequeue() {
    if (isempty()) throw Queue_Underflow();

    int element = this->tomb[this->head];
    this->head = (this->head + 1) % this->max; // A fej is körbe tud fordulni
    this->count--;
    return element;
}

int Array_Queue::front() {
    if (isempty()) throw Queue_Underflow();

    return this->tomb[this->head]; // Itt nincs -1, mert head pontosan az első elemre mutat!
}

void Array_Queue::print() {
    for (int i = 0; i < count; ++i) {
        int index = (this->head + i) % this->max;
        cout << this->tomb[index] << " ";
    }
    cout << endl;
}