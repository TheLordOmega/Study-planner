#ifndef h_tree
#define h_tree

#include <iostream>
#include <memory>

using namespace std;

template <class elemType>
struct treeNode {
    elemType info;
    treeNode<elemType> *llink;
    treeNode<elemType> *rlink;
};

template <class elemType>
class btreetype {
    public:
        bool search(const elemType& searchItem) const;
        void insert(const elemType& insertItem);
        void inorderTtraversal() const;
        btreetype();
        ~btreetype();

    private:
        treeNode<elemType> *root;
        void inorder(treeNode<elemType> *p) const;
        void destroy(treeNode<elemType> * &p);
};


template <class  elemType>
btreetype<elemType>::btreetype() {
    root = nullptr;
}
template <class elemType>
void btreetype<elemType>::inorderTtraversal() const
{
    inorder(root);
}

template<class elemType>
void btreetype<elemType>::inorder(treeNode<elemType> *p) const
{
    if (p != nullptr)
    {
        inorder(p -> llink);
        cout << p -> info << "\n";
        inorder(p -> rlink);
    }
}


template <class elemType>
void btreetype<elemType>::destroy(treeNode<elemType>* &p)
{
    if (p != nullptr) {
        destroy(p -> llink);
        destroy(p -> rlink);
        delete p;
        p = nullptr;
    }
}

template <class elemType>
bool btreetype<elemType>::search(const elemType& searchItem) const
{
    treeNode<elemType> *current;
    bool found = false;

    if (root == nullptr)
        cout << " can't search an empty tree; \n";
    else {
        current = root;
        while (current != nullptr && !found)
        {
            if ( current -> info == searchItem)
                found = true;
            else if (current -> info > searchItem)
                current  = current.llink;
            else
             current = current.rlink;

        }
    }
    return found;
}

#endif
