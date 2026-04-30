//Dequeue

/* 
ALGORITHM Dequeue(Q)
INPUT    : Q (queue)
OUTPUT   : Elemen yang dihapus dari queue

BEGIN
    IF front = -1 THEN
        OUTPUT "Queue Underflow"
        RETURN
    ENDIF

    item ← Q[front]

    IF front = rear THEN
        front ← -1
        rear  ← -1
    ELSE
        front ← front + 1
    ENDIF

    RETURN item

END */

#include <iostream>
using namespace std;

#define MAX 5 

struct Queue {
    int items[MAX];
    int front = -1;
    int rear = -1;
};

int dequeue(Queue &q) {
    if (q.front == -1) {
        cout << "Queue Underflow" << endl;
        return -1; 
    }
    int item = q.items[q.front];

    if (q.front == q.rear) {
        q.front = -1;
        q.rear = -1;
    } else {
        q.front = q.front + 1;
    }
    return item;
}

int main() {
    Queue q;

    q.front = 0;
    q.items[0] = 10;
    q.items[1] = 20;
    q.rear = 1;

    cout << "Item yang dihapus: " << dequeue(q) << endl; // Output: 10
    cout << "Item yang dihapus: " << dequeue(q) << endl; // Output: 20
    dequeue(q); 
    return 0;
}
