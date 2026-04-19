#include <iostream>
#include <string>
#include <vector>
#include <math.h>

#include "include/point2d.hpp"
#include "include/triangles.hpp"

using namespace std;
using namespace geom;

int main(int argc, char ** argv)
{
    vector<Triangle> triangles;
    int N;

    if (!(cin >> N)) return 0;

    //loop for data triangle:
    for (int i = 0; i < N; i++) {
        float x1, y1, z1, x2, y2, z2, x3, y3, z3;
        
        if (cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2 >> x3 >> y3 >> z3) {
            Point2D p1(x1, y1, z1);
            Point2D p2(x2, y2, z2);
            Point2D p3(x3, y3, z3);
            triangles.push_back(Triangle(p1, p2, p3));
        }
    }
    //triangle type check:
    for (size_t i = 0; i < triangles.size(); i++) {
        triangles[i].TriangleType();
    }
    return 0;
}
