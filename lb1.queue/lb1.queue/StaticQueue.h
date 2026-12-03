#pragma once
#ifndef STATICQUEUE_H_INCLUDED
#define STATICQUEUE_H_INCLUDED

class Queue { // Absztrakt ősosztály
public:
    virtual void enqueue(int) = 0; // Elem betétele a sor végére
    virtual int dequeue() = 0;     // Elem kivétele a sor elejéről
    virtual int front() = 0;       // A sor legelső elemének megtekintése
    virtual bool isempty() = 0;
    virtual bool isfull() = 0;
    virtual void print() = 0;
    virtual ~Queue() {} // Virtuális destruktor az öröklődés miatt

    class Queue_Overflow {};  // Túlcsordulás kivétel
    class Queue_Underflow {}; // Alulcsordulás kivétel
};

class Array_Queue : public Queue {
private:
    int* tomb;
    int head;  // A sor elejére mutat (innen veszünk ki)
    int tail;  // A következő szabad helyre mutat a sor végén (ide teszünk be)
    int count; // Hány elem van jelenleg a sorban
    int max;   // Maximális kapacitás

public:
    Array_Queue(int max = 100);
    Array_Queue(const Array_Queue&);
    Array_Queue& operator=(const Array_Queue&); // Értékadó operátor (Rule of Three)
    ~Array_Queue();

    virtual void enqueue(int);
    virtual int dequeue();
    virtual int front();
    virtual bool isempty();
    virtual bool isfull();
    virtual void print();
};

#endif // STATICQUEUE_H_INCLUDED