#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double t;
    double c;
    double a;
    double p;
    double D;
    cout << "每日駕駛的總里程 (英里): ";
    cin >> t;
    cout << "每加侖汽油的成本 (美金): ";
    cin >> c;
    cout << "汽車平均每加侖行駛的里程 (英里/加侖): ";
    cin >> a;
    cout << "每日的停車費 (美金): ";
    cin >> p;
    cout << "每日的過路費(美金): ";
    cin >> D;
    if (a == 0) {
        cout << "\n平均每加侖行駛里程不能為零！" << endl;
        return 1;
    }
    double g = t / a;
    double C = g * c;
    double T = C + p + D;
    cout << fixed << setprecision(2);
    cout << "每日汽油成本: $" << C << endl;
    cout << "每日停車費:  $" << p << endl;
    cout << "每日過路費:  $" << D << endl;
    cout << "每日駕駛的總成本約為: $" << T << endl;
}