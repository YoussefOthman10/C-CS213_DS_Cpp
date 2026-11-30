template <class T>
class BSTNode {
    public:
        T key;
        BSTNode* left;
        BSTNode* right;

        // default constructor
        BSTNode() {
            key = 0;
            left = NULL;
            right = NULL;
        }

        // parameterized constructor with default parameter values, can act as a default constructor
        BSTNode(const T& elem, BSTNode* l = NULL, BSTTNode* r = NULL) {
            key = elem;
            left = l;
            right = r;
        }

};

template <class T>
class BST {
    public:
    BSTNode<T>* root;

    // clear but not correcly implemented
    void clear() {
        root = NULL;  // doesn't actually delete the BST from memory, causes a memory leak
    }
    
    bool isEmpty() {
        return root == NULL;
    }

    void insert(const T& elem);

    T* search (T& elem) {
        BSTNode<T>* p = root;
        while(p != NULL) {
             if (p->key == elem)
                return &p->key;
            else if (p->key < elem)
                p = p->left;
            else 
                p = p->right;

        }
        return 0;
    }

};


// Insertion in BST function
template <class T>
void BST<T>::insert(const T& elem) {
    BSTNode<T> *p = root;
    BSTNode<T>* prev = NULL;
    
    //find the suitable empty place to insert the new node
    while (p!=0) {
        prev = ptr;
        if(p->key < elem)
            p = p-> right;
        else
            p = p->left;
    }
    if (root == NULL)  // the tree is empty
        root = new BSTNode<T>(elem);
    else if (prev->key > elem)
        prev-> left = new BSTNode<T>(elem);
    else
        prev->right = new BSTNode<T>(elem);
}