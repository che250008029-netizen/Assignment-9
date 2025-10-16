#include <iostream>
using namespace std;


struct Point {
    float x, y;
};

int main() {
    
    Point points[7];

   
    for (int i = 0; i < 7; i++) {
        cout << "Enter the coordinates for point " << i + 1 << " (x y): ";
        cin >> points[i].x >> points[i].y;
    }

   
    int countInFirstQuadrant = 0;

   
    cout << "Points in the first quadrant:" << endl;
    for (int i = 0; i < 7; i++) {
        if (points[i].x > 0 && points[i].y > 0) {
            countInFirstQuadrant++;
            
            cout << "Point " << i + 1 << ": (" << points[i].x << ", " << points[i].y << ")" << endl;
        }
    }

    
    cout << "Number of points in the first quadrant: " << countInFirstQuadrant << endl;

    return 0;
}
