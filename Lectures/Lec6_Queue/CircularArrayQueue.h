#ifndef CIRCULARARRAYQUEUE_H
#define CIRCULARARRAYQUEUE_H


template<class T, int size = 100>
class CircularArrayQueue {
private:
    int first, last;
    T storage[size];
public:
    // default constructor
    ArrayQueue() {
        first = last = -1;
    }

    void enqueue(T);
    
    T dequeue(T);

    bool isFull() {
        return first == 0 && last == size-1 || first == last+1;
    }

    bool isEmpty() {
        return first == -1;
    }

};


#endif