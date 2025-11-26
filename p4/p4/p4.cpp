// p4.cpp : 此檔案包含 'main' 函式。程式會於該處開始執行及結束執行。
#include <iostream>
#include <array>
#include <iomanip>
#include <cstdlib>

int main()
{
    std::array<int, 10> n;
    // 初始化
    for (size_t i = 0; i < n.size(); ++i)
        n[i] = 0;

    // 標題
    std::cout << std::left << std::setw(10) << "Element" << "Value" << '\n';

    // 列印索引與值
    for (size_t i = 0; i < n.size(); ++i)
        std::cout << std::  left << std::   setw(10) << i << n[i] << '\n';

    // 暫停（Windows）
    std::system("pause");
    return 0;
}