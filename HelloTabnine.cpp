/***********************************
 @author: YuZhangWang
 @date: 2022/6/11 13:07:26
 @link: https://yuzhang.wang/
***********************************/

#include <iostream>

using namespace std;

// 三子连珠游戏
int main()
{
    // 定义棋盘
    char Board[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    // 定义玩家
    char Player = 'X';
    // 定义胜利标志
    bool IsWin = false;
    // 定义平局标志
    bool IsDraw = false;
    // 定义走棋次数
    int Count = 0;
    // 定义行和列
    int Row, Col;
    // 打印棋盘
    cout << "三子连珠游戏开始！" << endl;
    cout << "玩家1:X, 玩家2:O" << endl;
    cout << "-------------" << endl;
    for (int I = 0; I < 3; I++)
    {
        cout << "| " << Board[I][0] << " | " << Board[I][1] << " | " << Board[I][2] << " |" << endl;
        cout << "-------------" << endl;
    }
    // 开始游戏
    while (!IsWin && !IsDraw)
    {
        // 玩家走棋
        cout << "玩家" << Player << "走棋，请输入行和列(0-2):";
        cin >> Row >> Col;
        // 判断输入是否合法
        if (Row < 0 || Row > 2 || Col < 0 || Col > 2 || Board[Row][Col] != ' ')
        {
            cout << "输入不合法，请重新输入！" << endl;
            continue;
        }
        // 走棋
        Board[Row][Col] = Player;
        Count++;
        // 打印棋盘
        cout << "-------------" << endl;
        for (int I = 0; I < 3; I++)
        {
            cout << "| " << Board[I][0] << " | " << Board[I][1] << " | " << Board[I][2] << " |" << endl;
            cout << "-------------" << endl;
        }
        // 判断是否胜利
        for (int I = 0; I < 3; I++)
        {
            if (Board[I][0] == Player && Board[I][1] == Player && Board[I][2] == Player)
            {
                IsWin = true;
                break;
            }
            if (Board[0][I] == Player && Board[1][I] == Player && Board[2][I] == Player)
            {
                IsWin = true;
                break;
            }
        }
        if (Board[0][0] == Player && Board[1][1] == Player && Board[2][2] == Player)
        {
            IsWin = true;
        }
        if (Board[0][2] == Player && Board[1][1] == Player && Board[2][0] == Player)
        {
            IsWin = true;
        }
        // 判断是否平局
        if (Count == 9)
        {
            IsDraw = true;
        }
        // 交换玩家
        Player = Player == 'X' ? 'O' : 'X';
    }
    // 判断游戏结果
    if (IsWin)
    {
        cout << "玩家" << Player << "胜利！" << endl;
    }
    else
    {
        cout << "平局！" << endl;
    }
    return 0;
}