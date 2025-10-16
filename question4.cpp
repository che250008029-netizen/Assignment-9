#include <iostream>
#include <string>
#include <limits>  
using namespace std;


struct SalesRecord {
    string month;
    float amount;
};

int main() {
    
    SalesRecord sales[12];
    
    
    for (int i = 0; i < 12; ++i) {
        cout << "Enter sales data for month " << i + 1 << ":\n";
        cout << "Month: ";
        cin >> sales[i].month;
        cout << "Amount: ";
        cin >> sales[i].amount;
    }
    
    
    string maxMonth = sales[0].month, minMonth = sales[0].month;
    float maxSales = sales[0].amount;
    float minSales = numeric_limits<float>::max(); 
    
    
    for (int i = 0; i < 12; ++i) {
        if (sales[i].amount > maxSales) {
            maxSales = sales[i].amount;
            maxMonth = sales[i].month;
        }
        if (sales[i].amount < minSales) {
            minSales = sales[i].amount;
            minMonth = sales[i].month;
        }
    }
    
    
    cout << "\nMonth with maximum sales: " << maxMonth << " ($" << maxSales << ")\n";
    cout << "Month with minimum sales: " << minMonth << " ($" << minSales << ")\n";

    return 0;
}

