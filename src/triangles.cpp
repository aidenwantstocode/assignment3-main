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

#include <iostream>
#include <math.h>
#include "include/triangles.hpp"

namespace geom {
    Triangle::Triangle() {}
    Triangle::Triangle(Point2D t1, Point2D t2, Point2D t3) : _t1(t1), _t2(t2), _t3(t3) {}

    void Triangle::SetT1(Point2D t1) { _t1 = t1; }
    void Triangle::SetT2(Point2D t2) { _t2 = t2; }
    void Triangle::SetT3(Point2D t3) { _t3 = t3; }

    //helper implementation using euclidean distance formula.
    float Triangle::calculateDistance(Point2D p1, Point2D p2) {
        Point2D diff = p1 - p2; //utilizing operator- from Commit 2
        return sqrt(pow(diff.GetX(), 2) + pow(diff.GetY(), 2) + pow(diff.GetZ(), 2));
    }

    void Triangle::TriangleType() {
        //placeholder for classification logic implementation in next commit
    }
}