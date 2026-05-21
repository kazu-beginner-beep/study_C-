#include <iostream>

int main() {
    // ① 整数を入れる箱「a」と「b」、そして結果を入れる「sum（合計）」を用意する

    double a;
    double b;
    


    std::cout << "1つ目の数字を入力してください: ";
    std::cin >> a; // 入力された数字を箱 a に流し込む

    std::cout << "2つ目の数字を入力してください: ";
    std::cin >> b; // 入力された数字を箱 b に流し込む


    
    

    // ③ 計算結果を画面に表示する
    std::cout << "計算結果: " << a << " / " << b << " = " << (a / b) << std::endl;


    return 0;
}