/***********************************
 @author: YuZhangWang
 @date: 2022/6/11 13:07:54
 @link: https://yuzhang.wang/
***********************************/

#include <iostream>
#include <functional>

using namespace std;

/// 让用户手动输入两颗二叉树，并比较是否相似
int main()
{
    // 两颗二叉树的根节点
    struct TreeNode
    {
        int Val;
        TreeNode* Left;
        TreeNode* Right;

        TreeNode(int X)
            : Val(X)
            , Left(nullptr)
            , Right(nullptr)
        {
        }
    };

    // 两颗二叉树的根节点
    TreeNode* Root1 = new TreeNode(1);
    Root1->Left = new TreeNode(2);
    Root1->Right = new TreeNode(3);
    Root1->Left->Left = new TreeNode(4);
    Root1->Left->Right = new TreeNode(5);
    Root1->Right->Left = new TreeNode(6);
    Root1->Right->Right = new TreeNode(7);

    TreeNode* Root2 = new TreeNode(1);
    Root2->Left = new TreeNode(2);
    Root2->Right = new TreeNode(3);
    Root2->Left->Left = new TreeNode(4);
    Root2->Left->Right = new TreeNode(5);
    Root2->Right->Left = new TreeNode(6);
    Root2->Right->Right = new TreeNode(8);

    // 比较两颗二叉树是否相似
    bool IsSimilar = true;
    // 递归比较
    function<void(TreeNode*, TreeNode*)> Compare = [&](TreeNode* Node1, TreeNode* Node2)
    {
        if (Node1 == nullptr && Node2 == nullptr)
        {
            return;
        }
        if (Node1 == nullptr || Node2 == nullptr || Node1->Val != Node2->Val)
        {
            IsSimilar = false;
            return;
        }
        Compare(Node1->Left, Node2->Left);
        Compare(Node1->Right, Node2->Right);
    };
    Compare(Root1, Root2);

    cout << "两颗二叉树是否相似: " << IsSimilar << endl;

    return 0;
}