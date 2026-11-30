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
    void breadthFirst();
    void inorder(BSTNode<T> *p);
    void preorder(BSTNode<T> *p);
    void postorder(BSTNode<T> *p);
    void deleteByCopying(BSTNode<T>*& node);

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


// Breadth-First Traversal
template <class T>
void BST<T>::breadthFirst() {
    Queue<BSTNode<T>*> queue;
    BSTNode<T> *p = root;
    if(p != NULL) {
        queue.enqueue(p);
        while(!queue.empty()) {
            p = queue.dequeue();
            if (p->left != NULL)
                queue.enqueue(p->left);
            if (p->right != NULL)
                queue.enqueue(p->right);
        }
    }
}


// Inorder traversal using recursion
template<class T>
void BST<T>::inorder(BSTNode<T> *p) {
    if(p != NULL) {
        inorder(p->left);
        visit(p);
        inorder(p->right);
    }
}


// Preoreder traversal using recursion
template<class T>
void BST<T>::preorder(BSTNode<T> *p) {
    if(p != NULL) {
        visit(p);
        inorder(p->left);
        inorder(p->right);
    }
}


// Postorder traversal using recursion
template<class T>
void BST<T>::postorder(BSTNode<T> *p) {
    if(p != NULL) {
        inorder(p->left);
        inorder(p->right);
        visit(p);
    }
}


template <class T>
void BST<T>::deleteByCopying(BSTNode<T>*& node) {
    BSTNode<T> *previous, *tmp = node;
    if (node->right == NULL)  // node has no right child
        node = node->left;
    else if (node->left == NULL)  // node has no left child
        node = node->right;
    else {  // node has both left and right children so we get the max value of the left subtree
        tmp = node->left;
        previous = node;
        while (tmp->right != NULL) {
            previous = tmp;
            tmp = tmp->right;
        }
        node->key = tmp->key;
        if (previous == node)
            previous->left = tmp->left;  // previous has no right child
        else
        previous->right = tmp->left;  // previous has right child
    
    }
    delete tmp;
}