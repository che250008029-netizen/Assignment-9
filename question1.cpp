#include <iostream>
using namespace std;


struct Item {
    int id;    
    float cost; 
};

int main() {
    
    Item items[6] = {
        {1, 45.75}, 
        {2, 55.60}, 
        {3, 60.20},
        {4, 49.99}, 
        {5, 70.30}, 
        {6, 80.50}  
    };

    
    cout << "Items with cost greater than 50.00:\n";
    for (int i = 0; i < 6; i++) {
        if (items[i].cost > 50.00) {
            cout << "Item ID: " << items[i].id
                 << ", Cost: $" << items[i].cost << endl;
        }
    }

    return 0;
}

