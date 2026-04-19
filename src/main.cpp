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

    cout << endl << "===== TRIANGLE CLASSIFICATION TOOL (3D) =====" << endl;
    cout << "Input jumlah segitiga yang ingin dianalisis: ";
    if (!(cin >> N)) {
        cout << "!! ERROR: PLEASE ENTER AN INTEGER !!" << endl;
        return 1;
    }

    cout << endl << "== Instruksi Input ==" << endl;
    cout << "Untuk tiap segitiga, masukkan tiga titik koordinat x, y, dan z untuk setiap sudut segitiga tersebut." << endl;
    cout << "Example: 0 0 0 [Enter]" << endl;

    for (int i = 0; i < N; i++) {
        float x[3], y[3], z[3];
        
        cout << "\n--- Segitiga ke-" << i + 1 << " ---" << endl;
        
        for (int p = 0; p < 3; p++) {
            cout << "  Titik ke-" << p + 1 << " (x y z): ";
            if (!(cin >> x[p] >> y[p] >> z[p])) {
                cout << "!! ERROR: INVALID INPUT !!" << endl;
                return 1;
            }
        }

        triangles.push_back(Triangle(
            Point2D(x[0], y[0], z[0]),
            Point2D(x[1], y[1], z[1]),
            Point2D(x[2], y[2], z[2])
        ));
        cout << endl;
    }

    cout << "=== RESULTS ===" << endl;
    for (size_t i = 0; i < triangles.size(); i++) {
        cout << "Segitiga ke-" << i + 1 << " adalah: ";
        triangles[i].TriangleType();
    }
    cout << endl;

    return 0;
}
