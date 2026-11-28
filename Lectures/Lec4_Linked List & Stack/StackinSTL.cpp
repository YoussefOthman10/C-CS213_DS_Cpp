template < class T, class Container = deque<T>>
class stack;
stack <int> stack1;  // uses a deque by default
stack <int, vector<int>> stack2;  // uses a vector as a base for stack implementation
stack <int, list<int>> stack3;  // uses a DLL as a base for stack implementation