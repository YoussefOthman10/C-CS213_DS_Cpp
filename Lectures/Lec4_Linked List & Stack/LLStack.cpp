// Linked List-Based Implementation of Stack Class (pushing and popping from the list's tail)
#include <list>


template<class T>
class LLStack 
{
    list<T> linkedlist;

public:
    void clearStack()
    {
        linkedlist.clear();
    }
    bool isEmpty()
    {
        return linkedlist.empty();
    }
    T& top()  // returns the address of the top node rather than a copy of it
    {
        return linkedlist.back();
    }
    T pop()
    {
        T poppedelem = linkedlist.back();  // storing the intended to pop element in a variable before popping to be able to return it
        linkedlist.pop_back();
        return poppedelem;
    }
    void push(const T& elem)
    {
        linkedlist.push_back(elem);
    }
};