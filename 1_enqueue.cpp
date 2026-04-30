//Pseudecode
/*
BEGIN
    IF rear = MAX - 1 THEN
        OUTPUT "Queue Overflow"
        RETURN
    ENDIF

    IF front = -1 THEN
        front ← 0
        rear  ← 0
    ELSE
        rear ← rear + 1
    ENDIF

    Q[rear] ← item

END */

#include <iostream>
using namespace std;
#define MAX 5

int Q[MAX];
int front = -1;
int rear = -1;

void enqueue(int item) {
    if (rear == MAX - 1) {
        cout << "Queue Overflow" << endl;
        return;
    }

    if (front == -1) {
        front = 0;
        rear = 0;
    }
    else {
        rear = rear + 1;
    }
    Q[rear] = item;
    cout << "Berhasil memasukkan: " << item << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    return 0;
}

