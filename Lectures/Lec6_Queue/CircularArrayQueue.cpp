#include "CircularArrayQueue.h"

// enqueue implementation
template<class T, int size>
void CircularArrayQueue<T,size>::enqueue(T elem) {
    if(!isFull())
        if(last = -1 || last = size-1) {
            storage[0] = elem;
            last = 0;
            if (first == -1)
                first = 0;
        }
        else {
            last++;
            storage[last] = elem;
        }
    else
        cout <<"Full Queue!\n";
}


//dequeue implementation
template<class T, int size>
T CircularArrayQueue<T,size>::dequeue() {
    T temp;
    temp = storage[first];  // storing the value in first in a variable before deletion to be able to return it
    if(first == last)
        last = first = -1;
    else if (first == size-1)
        first = 0;
    else 
        first++;
    return temp;
}

