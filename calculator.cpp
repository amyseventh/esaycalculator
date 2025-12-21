#include <iostream>
#include <string>
#include <limits>

using namespace std;

class Calculator {
public:
    double add(double a, double b) {
        return a + b;
    }
    
    double subtract(double a, double b) {
        return a - b;
    }
    
    double multiply(double a, double b) {
        return a * b;
    }
    
    double divide(double a, double b) {
        if (b == 0) {
            throw runtime_error("除数不能为零！");
        }
        return a / b;
    }
};

void displayMenu() {
    cout << "\n===== 简易计算器 =====" << endl;
    cout << "1. 加法 (+)" << endl;
    cout << "2. 减法 (-)" << endl;
    cout << "3. 乘法 (*)" << endl;
    cout << "4. 除法 (/)" << endl;
    cout << "5. 退出" << endl;
    cout << "请选择操作 (1-5): ";
}

double getNumber(const string& prompt) {
    double number;
    while (true) {
        cout << prompt;
        if (cin >> number) {
            return number;
        }
        cout << "输入无效！请输入一个有效的数字。" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    Calculator calc;
    int choice;
    
    cout << "欢迎使用简易计算器！" << endl;
    
    while (true) {
        displayMenu();
        
        if (!(cin >> choice)) {
            cout << "输入无效！请输入数字 1-5。" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        
        if (choice == 5) {
            cout << "感谢使用计算器，再见！" << endl;
            break;
        }
        
        if (choice < 1 || choice > 5) {
            cout << "无效选择！请重新选择。" << endl;
            continue;
        }
        
        double num1 = getNumber("请输入第一个数字: ");
        double num2 = getNumber("请输入第二个数字: ");
        
        try {
            double result;
            string operation;
            
            switch (choice) {
                case 1:
                    result = calc.add(num1, num2);
                    operation = "加法";
                    break;
                case 2:
                    result = calc.subtract(num1, num2);
                    operation = "减法";
                    break;
                case 3:
                    result = calc.multiply(num1, num2);
                    operation = "乘法";
                    break;
                case 4:
                    result = calc.divide(num1, num2);
                    operation = "除法";
                    break;
            }
            
            cout << "\n=== 计算结果 ===" << endl;
            cout << "操作: " << operation << endl;
            cout << "第一个数字: " << num1 << endl;
            cout << "第二个数字: " << num2 << endl;
            cout << "结果: " << result << endl;
            cout << "================" << endl;
            
        } catch (const exception& e) {
            cout << "错误: " << e.what() << endl;
        }
        
        cout << "\n按回车键继续...";
        cin.ignore();
        cin.get();
    }
    
    return 0;
}