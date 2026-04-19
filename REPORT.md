# Pemrograman Lanjut - Assignment 3

## About

This program functions as a triangle type classificator/checker.

## Changelogs

### pre-0.5

- Changes in `main.cpp`:
    - Corrected the header from `"include/triangle.hpp"` to `"include/triangles.hpp"` to match the actual filename in the project structure.
    - Applied using `namespace geom;` to cleanly access project's user-defined functions.
    - Implemented a loop that first reads the total number of triangles, captures 9 float variables for each of the three triangle's sides, and utilizes `std::vector::push_back` to store as `Triangle` objects.

### pre-0.4

- Changes in `triangles.cpp`
    - Used the `calculateDistance` helper from Commit 3 to find the lengths of all three sides (`s_1, s_2, s_3`).
    - Used `std::sort` on an array of the side lengths so that c is guaranteed to be the hypotenuse (garis miring).
    - implemented tolerance value of `e = 1 x 10^4`. Comparisons are now performed by checking if the absolute difference between two values is less than e.
    - Included `<algorithm>` to support the sorting logic.

### pre-0.3

- Changes in `triangles.hpp`
    - Added `#include "point2d.hpp"` to ensure compatibility and resolve dependencies.
    - Implementing encapsulation by wrapping the class in `namespace geom {}` just like before.
    - Added `calculateDistance` as a private method, which follows the principle of Abstraction.

- Changes in `triangles.cpp`
    - Implemented constructors and setters.
    - Implemented the `calculateDistance` method using the `operator-`.
    - Kept `TriangleType()` as an empty function for now to ensure the code compiles before we add the complex classification logic.

### pre-0.1 & pre-0.2

- Changes in `point2d.hpp`:
    - Implemented `namespace geom {}` for ease of use and reliability.
    - Fixed a fatal logic error in the setter functions where `SetY` and `SetZ` were assigning their input values to the `_x` variable.
- Changes in `point2d.cpp`:
    - Implemented `namespace geom {}` for ease of use and reliability.
    - Created a temporary Point2D out object and using the SetX/Y/Z methods. This ensures that `out.SetY` and `out.SetZ` will now correctly update the distinct Y and Z members rather than overwriting X.
- Changes in `makefile`:
    - Defined `CPP = g++` to ensure the preprocessor can generate dependency files without error.
- Changes in `.gitignore`
    - Ensured that the obj/ folder, compiled .exe files, and .d dependency files remain local and do not clutter the remote repository.