#include "StaticQueue.h"
#include <iostream>

using namespace std;

int main() {
    Array_Queue q(3); // Kis méretet adunk meg, hogy teszteljük a körbefordulást

    try {
        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);

        cout << "Sor tartalma: ";
        q.print(); // 10 20 30

        cout << "Kiveve: " << q.dequeue() << endl; // 10-es kikerül (FIFO elv)
        cout << "Legelso elem most: " << q.front() << endl; // 20

        // Mivel 1 hely felszabadult elöl, a 40-es be fog férni a 0. indexre!
        q.enqueue(40);

        cout << "Uj sor tartalma: ";
        q.print(); // 20 30 40
    }
    catch (Queue::Queue_Underflow&) {
        cout << "Ures a sor!" << endl;
    }
    catch (Queue::Queue_Overflow&) {
        cout << "Megtelt a sor!" << endl;
    }

    return 0;
}