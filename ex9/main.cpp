#include <iostream>
using namespace std;

int main() {
    double sum;

    cout << "Введіть суму покупки (грн): ";
    cin >> sum;

    double discount = 0;

    if (sum > 1000) {
        discount = 5;
    } else if (sum > 500) {
        discount = 3;
    }

    double finalPrice = sum - (sum * discount / 100);
    cout << "Знижка: " << discount << "%" << endl;
    cout << "Фінальна вартість покупки: " << finalPrice << " грн" << endl;

    return 0;
}
