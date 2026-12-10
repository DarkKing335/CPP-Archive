#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

struct Point{
    int x, y;
};

int Area(Point a, Point b, Point c) {
    return abs(a.x*(b.y-c.y) + b.x*(c.y-a.y) + c.x*(a.y-b.y));
}

bool inside(Point a, Point b, Point c, Point d) {
    int areaABC = Area(a,b,c);
    int areaABD = Area(a,b,d);
    int areaACD = Area(a,c,d);
    int areaBCD = Area(b,c,d);
    return (areaABD + areaACD + areaBCD == areaABC) &&
           areaABD !=0 && areaACD !=0 && areaBCD !=0; 
}

int main() {
    int t;
    cin >> t;
    while(t--) {
        Point a, b, c;
        cin >> a.x >> a.y;
        cin >> b.x >> b.y;
        cin >> c.x >> c.y;

        int minX = min(min(a.x, b.x), c.x);
        int maxX = max(max(a.x, b.x), c.x);
        int minY = min(min(a.y, b.y), c.y);
        int maxY = max(max(a.y, b.y), c.y);

        int count = 0;
        for(int i = minX+1; i < maxX; i++) {      
            for(int j = minY+1; j < maxY; j++) {
                Point d = {i, j};
                if(inside(a,b,c,d)) count++;
            }
        }

        cout << count << "\n";
    }
}

