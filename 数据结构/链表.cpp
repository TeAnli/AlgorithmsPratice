#include <iostream>
using namespace std;

// 节点结构体
template <typename T> struct Node
{
    T data;        // 数据域
    Node<T> *next; // 指针域

    Node(const T &val) : data(val), next(nullptr)
    {
    }
};

// 链表类
template <typename T> class LinkedList
{
  private:
    Node<T> *head; // 头指针
    int size;      // 链表长度

  public:
    // 构造函数
    LinkedList() : head(nullptr), size(0)
    {
    }

    // 析构函数
    ~LinkedList()
    {
        clear();
    }

    // 在头部插入
    void push_front(const T &val)
    {
        Node<T> *newNode = new Node<T>(val);
        newNode->next = head;
        head = newNode;
        size++;
    }

    // 在尾部插入
    void push_back(const T &val)
    {
        Node<T> *newNode = new Node<T>(val);

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node<T> *current = head;
            while (current->next != nullptr)
            {
                current = current->next;
            }
            current->next = newNode;
        }
        size++;
    }

    // 在指定位置插入
    bool insert(int pos, const T &val)
    {
        if (pos < 0 || pos > size)
        {
            cout << "插入位置无效！" << endl;
            return false;
        }

        if (pos == 0)
        {
            push_front(val);
            return true;
        }

        Node<T> *newNode = new Node<T>(val);
        Node<T> *current = head;

        for (int i = 0; i < pos - 1; i++)
        {
            current = current->next;
        }

        newNode->next = current->next;
        current->next = newNode;
        size++;
        return true;
    }

    // 删除头部节点
    bool pop_front()
    {
        if (head == nullptr)
        {
            cout << "链表为空！" << endl;
            return false;
        }

        Node<T> *temp = head;
        head = head->next;
        delete temp;
        size--;
        return true;
    }

    // 删除尾部节点
    bool pop_back()
    {
        if (head == nullptr)
        {
            cout << "链表为空！" << endl;
            return false;
        }

        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
        }
        else
        {
            Node<T> *current = head;
            while (current->next->next != nullptr)
            {
                current = current->next;
            }
            delete current->next;
            current->next = nullptr;
        }
        size--;
        return true;
    }

    // 删除指定位置的节点
    bool erase(int pos)
    {
        if (pos < 0 || pos >= size)
        {
            cout << "删除位置无效！" << endl;
            return false;
        }

        if (pos == 0)
        {
            return pop_front();
        }

        Node<T> *current = head;
        for (int i = 0; i < pos - 1; i++)
        {
            current = current->next;
        }

        Node<T> *temp = current->next;
        current->next = temp->next;
        delete temp;
        size--;
        return true;
    }

    // 删除所有值为val的节点
    void remove(const T &val)
    {
        while (head != nullptr && head->data == val)
        {
            Node<T> *temp = head;
            head = head->next;
            delete temp;
            size--;
        }

        if (head == nullptr)
            return;

        Node<T> *current = head;
        while (current->next != nullptr)
        {
            if (current->next->data == val)
            {
                Node<T> *temp = current->next;
                current->next = temp->next;
                delete temp;
                size--;
            }
            else
            {
                current = current->next;
            }
        }
    }

    // 查找元素，返回位置索引
    int find(const T &val) const
    {
        Node<T> *current = head;
        int pos = 0;
        while (current != nullptr)
        {
            if (current->data == val)
            {
                return pos;
            }
            current = current->next;
            pos++;
        }
        return -1;
    }

    // 获取指定位置的元素
    T &get(int pos) const
    {
        if (pos < 0 || pos >= size)
        {
            throw out_of_range("索引超出范围！");
        }

        Node<T> *current = head;
        for (int i = 0; i < pos; i++)
        {
            current = current->next;
        }
        return current->data;
    }

    // 修改指定位置的元素
    bool set(int pos, const T &val)
    {
        if (pos < 0 || pos >= size)
        {
            cout << "位置无效！" << endl;
            return false;
        }

        Node<T> *current = head;
        for (int i = 0; i < pos; i++)
        {
            current = current->next;
        }
        current->data = val;
        return true;
    }

    // 反转链表
    void reverse()
    {
        Node<T> *prev = nullptr;
        Node<T> *current = head;
        Node<T> *next = nullptr;

        while (current != nullptr)
        {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }

    // 获取链表长度
    int length() const
    {
        return size;
    }

    // 判断链表是否为空
    bool empty() const
    {
        return head == nullptr;
    }

    // 清空链表
    void clear()
    {
        while (head != nullptr)
        {
            Node<T> *temp = head;
            head = head->next;
            delete temp;
        }
        size = 0;
    }

    // 打印链表
    void display() const
    {
        if (head == nullptr)
        {
            cout << "链表为空" << endl;
            return;
        }

        Node<T> *current = head;
        cout << "链表内容: ";
        while (current != nullptr)
        {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
        cout << "链表长度: " << size << endl;
    }

    // 拷贝构造函数
    LinkedList(const LinkedList &other) : head(nullptr), size(0)
    {
        Node<T> *current = other.head;
        while (current != nullptr)
        {
            push_back(current->data);
            current = current->next;
        }
    }

    // 赋值运算符重载
    LinkedList &operator=(const LinkedList &other)
    {
        if (this != &other)
        {
            clear();
            Node<T> *current = other.head;
            while (current != nullptr)
            {
                push_back(current->data);
                current = current->next;
            }
        }
        return *this;
    }
};

// 测试代码
int main()
{
    LinkedList<int> list;

    // 测试插入操作
    cout << "=== 测试插入操作 ===" << endl;
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);
    list.push_front(5);
    list.insert(2, 15);
    list.display();

    // 测试删除操作
    cout << "\n=== 测试删除操作 ===" << endl;
    list.pop_front();
    list.pop_back();
    list.erase(1);
    list.display();

    // 测试查找和修改
    cout << "\n=== 测试查找和修改 ===" << endl;
    int pos = list.find(20);
    cout << "元素20的位置: " << pos << endl;
    list.set(1, 25);
    cout << "修改后的";
    list.display();

    // 测试反转
    cout << "\n=== 测试反转 ===" << endl;
    list.reverse();
    list.display();

    // 测试删除特定值
    cout << "\n=== 测试删除特定值 ===" << endl;
    list.push_back(20);
    list.push_back(20);
    list.push_back(30);
    list.display();
    list.remove(20);
    list.display();

    // 测试拷贝构造
    cout << "\n=== 测试拷贝构造 ===" << endl;
    LinkedList<int> list2 = list;
    list2.display();

    return 0;
}