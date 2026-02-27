#include <iostream>
using namespace std;

class StackStatic
{
    char* arr;
    int size;
    int top;

public:
    StackStatic(int size) : size(size), top(-1)
    {
        arr = new char[size];
    }

    bool IsEmpty() const
    {
        return top == -1;
    }

    bool IsFull() const
    {
        return top == size - 1;
    }

    bool Push(char ch)
    {
        if (IsFull())
            return false;

        arr[++top] = ch;
        return true;
    }

    char Pop()
    {
        if (IsEmpty())
            return '\0';

        return arr[top--];
    }

    char Peek() const
    {
        if (IsEmpty())
            return '\0';

        return arr[top];
    }

    int GetCount() const
    {
        return top + 1;
    }

    void Clear()
    {
        top = -1;
    }

    void Print() const
    {
        for (int i = 0; i <= top; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    ~StackStatic()
    {
        delete[] arr;
    }
};



class StackDynamic
{
    char* arr;
    int size;
    int top;

    void Resize()
    {
        int newSize = size * 2;
        char* newArr = new char[newSize];

        for (int i = 0; i <= top; i++)
            newArr[i] = arr[i];

        delete[] arr;
        arr = newArr;
        size = newSize;
    }

public:
    StackDynamic(int size = 5) : size(size), top(-1)
    {
        arr = new char[size];
    }

    bool IsEmpty() const
    {
        return top == -1;
    }

    bool IsFull() const
    {
        return top == size - 1;
    }

    void Push(char ch)
    {
        if (IsFull())
            Resize();

        arr[++top] = ch;
    }

    char Pop()
    {
        if (IsEmpty())
            return '\0';

        return arr[top--];
    }

    char Peek() const
    {
        if (IsEmpty())
            return '\0';

        return arr[top];
    }

    int GetCount() const
    {
        return top + 1;
    }

    void Clear()
    {
        top = -1;
    }

    void Print() const
    {
        for (int i = 0; i <= top; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    ~StackDynamic()
    {
        delete[] arr;
    }
};



int main()
{
    cout << "=== Static Stack ===" << endl;

    StackStatic st1(5);
    st1.Push('A');
    st1.Push('B');
    st1.Push('C');
    st1.Print();

    cout << "Top: " << st1.Peek() << endl;
    cout << "Count: " << st1.GetCount() << endl;

    while (!st1.IsEmpty())
        cout << "Pop: " << st1.Pop() << endl;



    cout << "\n=== Dynamic Stack ===" << endl;

    StackDynamic st2(3);
    st2.Push('X');
    st2.Push('Y');
    st2.Push('Z');
    st2.Push('W');
    st2.Push('Q');

    st2.Print();
    cout << "Count: " << st2.GetCount() << endl;

    while (!st2.IsEmpty())
        cout << "Pop: " << st2.Pop() << endl;

    return 0;
}