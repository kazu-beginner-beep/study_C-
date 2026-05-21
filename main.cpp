#include <iostream>

int main() {
    // ① 整数を入れる箱「a」と「b」、そして結果を入れる「sum（合計）」を用意する
    int a;
    int b;
    int sum;

    std::cout << "1つ目の数字を入力してください: ";
    std::cin >> a; // 入力された数字を箱 a に流し込む

    std::cout << "2つ目の数字を入力してください: ";
    std::cin >> b; // 入力された数字を箱 b に流し込む

    // ② a と b の中身を足し算して、結果を sum に入れる
    sum = a + b;

    // ③ 計算結果を画面に表示する
    std::cout << "計算結果: " << a << " + " << b << " = " << sum << std::endl;

    return 0;
}