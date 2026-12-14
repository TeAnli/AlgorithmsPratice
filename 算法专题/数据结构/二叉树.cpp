#include <iostream>
#include <queue>
using namespace std;

// 节点结构
struct Node
{
    int data;
    Node *left;
    Node *right;
    Node(int value) : data(value), left(nullptr), right(nullptr)
    {
    }
};

class BinaryTree
{
  private:
    Node *root;

    /// @brief 插入节点
    /// @param node 目标节点
    /// @param value 插入的数值
    /// @return 所插入的节点地址
    Node *insert(Node *node, int value)
    {
        if (!node)
            return new Node(value);
        if (value < node->data)
            node->left = insert(node->left, value);
        else if (value > node->data)
            node->right = insert(node->right, value);
        return node;
    }

    /// @brief 递归查找基于节点下的所有节点
    /// @param node 根节点
    /// @param value 数值
    /// @return 是否找到对应数值
    bool search(Node *node, int valueue)
    {
        if (!node)
            return false;
        if (node->data == value)
            return true;
        if (value < node->data)
            return search(node->left, value);
        else
            return search(node->right, value);
    }

    // 前序遍历
    void preorder(Node *node)
    {
        if (!node)
            return;
        cout << node->data << " ";
        preorder(node->left);
        preorder(node->right);
    }

    // 中序遍历
    void inorder(Node *node)
    {
        if (!node)
            return;
        inorder(node->left);
        cout << node->data << " ";
        inorder(node->right);
    }

    // 后序遍历
    void postorder(Node *node)
    {
        if (!node)
            return;
        postorder(node->left);
        postorder(node->right);
        cout << node->data << " ";
    }

    // 删除所有节点
    void clear(Node *node)
    {
        if (!node)
            return;
        clear(node->left);
        clear(node->right);
        delete node;
    }

  public:
    BinaryTree() : root(nullptr)
    {
    }
    ~BinaryTree()
    {
        clear(root);
    }

    void insert(int value)
    {
        root = insert(root, value);
    }

    bool search(int value)
    {
        return search(root, value);
    }

    void preorder()
    {
        cout << "前序遍历: ";
        preorder(root);
        cout << endl;
    }

    void inorder()
    {
        cout << "中序遍历: ";
        inorder(root);
        cout << endl;
    }

    void postorder()
    {
        cout << "后序遍历: ";
        postorder(root);
        cout << endl;
    }

    void levelorder()
    {
        if (!root)
            return;
        cout << "层序遍历: ";
        queue<Node *> q;
        q.push(root);
        while (!q.empty())
        {
            Node *cur = q.front();
            q.pop();
            cout << cur->data << " ";
            if (cur->left)
                q.push(cur->left);
            if (cur->right)
                q.push(cur->right);
        }
        cout << endl;
    }
};
