/* 
Anda diminta untuk mengimplementasikan class dengan nama Triangle 
yang didalamnya memuat 3 data dalam class Point2D yang telah diimplementasikan

Tujuan dari program adalah menentukan apakah suatua Triangle adalah 
sama kaki, sama sisi, siku-siku, dan sembarang

Input:
    vector dari suatu Triangle (dengan banyak sebesar 3*N) --> N = total Triangle

Output
    print setiap line dengan "sama kaki", "sama sisi", "siku-siku", atau "sembarang"


Silahkan gunakan teori dan implementasi yang telah diajarkan dikelas
*/

/* Anda diminta untuk mengimplementasikan class dengan nama Triangle 
...
*/
#include <iostream>
#include <math.h>
#include <algorithm>

#include "include/triangles.hpp"

using namespace std;

namespace geom {

    Triangle::Triangle() {}
    Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

    void Triangle::SetT1(Point2D t1) { _t1 = t1; }
    void Triangle::SetT2(Point2D t2) { _t2 = t2; }
    void Triangle::SetT3(Point2D t3) { _t3 = t3; }
    float Triangle::calculateDistance(Point2D p1, Point2D p2) {
        Point2D diff = p1 - p2;
        return sqrt(pow(diff.GetX(), 2) + pow(diff.GetY(), 2) + pow(diff.GetZ(), 2));
    }

    void Triangle::TriangleType() { //calculate the three sides lengths
        float s1 = calculateDistance(_t1, _t2);
        float s2 = calculateDistance(_t2, _t3);
        float s3 = calculateDistance(_t3, _t1);

        //sort sides to easily identify the hypotenuse (garis miring) for the phytagorean theorem.
        float sides[3] = {s1, s2, s3};
        std::sort(sides, sides + 3);
        //
        float a = sides[0];
        float b = sides[1];
        float c = sides[2];
        float epsilon = 1e-4;

        //== Classification logics ==
        //check if its "sama sisi"
        if (fabs(a - b) < epsilon && fabs(b - c) < epsilon) {
            cout << "sama sisi" << endl;
        } 
        //check if its "sama kaki"
        else if (fabs(a - b) < epsilon || fabs(b - c) < epsilon || fabs(a - c) < epsilon) {
            cout << "sama kaki" << endl;
        } 
        //check if its "siku-siku" using a^2 + b^2 = c^2
        else if (fabs((a*a + b*b) - (c*c)) < epsilon) {
            cout << "siku-siku" << endl;
        } 
        //else, go back to "sembarang"
        else {
            cout << "sembarang" << endl;
        }
    }
}