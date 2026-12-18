#include <iostream>
using namespace std;

class Queue {
private:
    int front;
    int rear;
    int size;
    int* arr;
public:
    Queue(int n);
    void enqueue(int x);
    void dequeue();
    void display();
};
