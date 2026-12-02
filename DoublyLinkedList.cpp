/*****************************
 @author: YuZhangWang
 @date: 2023-08-08 00:28:14
 @link: https://yuzhang.wang/
******************************/

#include <iostream>

using namespace std;

struct Node
{
    int Data;    // 节点存储的数据
    Node* Prev;  // 指向前一个节点的指针
    Node* Next;  // 指向后一个节点的指针

    Node(int Val)
    {
        Data = Val;
        Prev = nullptr;
        Next = nullptr;
    }
};

class DoublyLinkedList
{
private:
    Node* Head;  // 链表头指针
    Node* Tail;  // 链表尾指针

public:
    DoublyLinkedList()
    {
        Head = nullptr;
        Tail = nullptr;
    }

    // 在链表头部插入节点
    void InsertFront(int Val)
    {
        Node* NewNode = new Node(Val);
        if (Head == nullptr)
        {
            // 如果链表为空，则新节点既是头节点也是尾节点
            Head = NewNode;
            Tail = NewNode;
        }
        else
        {
            // 如果链表不为空，将新节点插入到头部，并更新头指针
            NewNode->Next = Head;
            Head->Prev = NewNode;
            Head = NewNode;
        }
    }

    // 在链表尾部插入节点
    void InsertBack(int Val)
    {
        Node* NewNode = new Node(Val);
        if (Head == nullptr)
        {
            // 如果链表为空，则新节点既是头节点也是尾节点
            Head = NewNode;
            Tail = NewNode;
        }
        else
        {
            // 如果链表不为空，将新节点插入到尾部，并更新尾指针
            Tail->Next = NewNode;
            NewNode->Prev = Tail;
            Tail = NewNode;
        }
    }

    // 删除指定数值的节点
    void Remove(int Val)
    {
        Node* Curr = Head;
        while (Curr != nullptr)
        {
            if (Curr->Data == Val)
            {
                // 找到待删除的节点
                if (Curr == Head)
                {
                    // 如果待删除的节点是头节点，更新头指针
                    Head = Curr->Next;
                    if (Head != nullptr)
                    {
                        Head->Prev = nullptr;
                    }
                    else
                    {
                        // 如果链表只有一个节点，则同时更新尾指针
                        Tail = nullptr;
                    }
                }
                else if (Curr == Tail)
                {
                    // 如果待删除的节点是尾节点，更新尾指针
                    Tail = Curr->Prev;
                    if (Tail != nullptr)
                    {
                        Tail->Next = nullptr;
                    }
                    else
                    {
                        // 如果链表只有一个节点，则同时更新头指针
                        Head = nullptr;
                    }
                }
                else
                {
                    // 如果待删除的节点在链表中间，则更新前后节点的指针
                    Curr->Prev->Next = Curr->Next;
                    Curr->Next->Prev = Curr->Prev;
                }
                delete Curr;
                return;
            }
            Curr = Curr->Next;
        }
    }

    // 修改指定数值的节点
    void Modify(int OldValue, int NewValue)
    {
        Node* Curr = Head;
        while (Curr != nullptr)
        {
            if (Curr->Data == OldValue)
            {
                Curr->Data = NewValue;
                return;
            }
            Curr = Curr->Next;
        }
    }

    // 查找指定数值的节点是否存在
    bool Search(int Val)
    {
        Node* Curr = Head;
        while (Curr != nullptr)
        {
            if (Curr->Data == Val)
            {
                return true;
            }
            Curr = Curr->Next;
        }
        return false;
    }

    // 打印链表中的所有节点数据
    void PrintList()
    {
        Node* Curr = Head;
        while (Curr != nullptr)
        {
            std::cout << Curr->Data << " ";
            Curr = Curr->Next;
        }
        std::cout << std::endl;
    }
};

int main()
{
    DoublyLinkedList List;

    // 插入示例
    List.InsertFront(3);
    List.InsertFront(2);
    List.InsertFront(1);
    List.InsertBack(4);
    List.InsertBack(5);
    std::cout << "双向链表：";
    List.PrintList();

    // 删除示例
    List.Remove(3);
    std::cout << "删除节点后的双向链表：";
    List.PrintList();

    // 修改示例
    List.Modify(2, 6);
    std::cout << "修改节点后的双向链表：";
    List.PrintList();

    // 查询示例
    int Val = 5;
    if (List.Search(Val))
    {
        std::cout << "节点 " << Val << " 存在于链表中" << std::endl;
    }
    else
    {
        std::cout << "节点 " << Val << " 不存在于链表中" << std::endl;
    }

    return 0;
}
