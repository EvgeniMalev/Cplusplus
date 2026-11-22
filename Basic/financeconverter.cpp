
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    double amount, result;
    int choice;

    // Валутни курсове (примерни)
    const double EUR = 1.95583;  // Лев за 1 евро
    const double USD = 1.80;     // Лев за 1 долар
    const double GBP = 2.30;     // Лев за 1 лира

    cout << "===== CURRENCY CONVERTER =====" << endl;

    cout << "1. BGN to EUR" << endl;
    cout << "2. EUR to BGN" << endl;
    cout << "3. BGN to USD" << endl;
    cout << "4. USD to BGN" << endl;
    cout << "5. BGN to GBP" << endl;
    cout << "6. GBP to BGN" << endl;

    cout << "\nChoose conversion: ";
    cin >> choice;

    cout << "Enter amount: ";
    cin >> amount;

    if (amount < 0) {
        cout << "Invalid amount!" << endl;
        return 1;
    }

    switch (choice) {

        case 1:
            result = amount / EUR;
            break;

        case 2:
            result = amount * EUR;
            break;

        case 3:
            result = amount / USD;
            break;

        case 4:
            result = amount * USD;
            break;

        case 5:
            result = amount / GBP;
            break;

        case 6:
            result = amount * GBP;
            break;

        default:
            cout << "Invalid choice!" << endl;
            return 1;
    }

    cout << fixed << setprecision(2);
    cout << "\nConverted amount: " << result << endl;

    return 0;
}
