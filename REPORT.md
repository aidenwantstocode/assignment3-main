# Pemrograman Lanjut - Assignment 3

## About

This program is designed to determine the type of triangle (sama kaki, sama sisi, dan sembaramg) based on the coordinates of three vertices in 2D/3D space. The program uses the `Point2D` class to represent coordinates and the `Triangle` class to manage geometric data. The methodology used includes:
1. Euclidean Distance Calculation: Calculates the lengths of the three sides of a triangle using the distance formula between two points.
2. Sorting & Classification: Sorts the lengths of the sides to facilitate verification of the Pythagorean Theorem (**$a^{2}$ + $b^{2}$ = $c^{2}$**) to determine whether a triangle is right-angled.
3. Floating Point Precision: Uses the value *epsilon* ($10^{-4}$) in decimal comparisons to avoid accuracy errors with the `float` data type.

## Changelogs

### 1.0

- Changes of console UI in `main.cpp`:
    - Added a simple header at program initiation.
    - Added cout statements before every cin so that the user knows exactly when to type the number of triangles and when to enter specific coordinates.
    - Added a basic check for `cin.fail()` for if the user types a letter instead of a number.
    - The program now identifies which triangle and which point it is currently asking for in the loop, for example: 

    ```
    ...

    --- Segitiga ke-1 ---
    Titik ke-1 (x y z): 
    Titik ke-2 (x y z): 
    Titik ke-3 (x y z): 
    
    ...
    ```

- Changes in `makefile`:
    - changed APPNAME to `triangleCalculator` instead of the generic `myapp`.

- Debug/additional notes:
    - Confirmed that `makefile` commands works as it creates .o files inside of the obj folder as well as .d files in the root folder.
    - Tested program in Windows 11 environment with mingw32 compiler in Visual Studio Code. Confirmed build works with `mingw32-make` command and `mingw32-make cleanw` to clean built files.
    - App was ran using `./myapp` command.
    - verified all code structures are working perfectly as intended.
    - cleaned certain inconsistencies in syntax writing or code placements
    
### pre-0.5

- Changes in `main.cpp`:
    - Corrected the header from `"include/triangle.hpp"` to `"include/triangles.hpp"` to match the actual filename in the project structure.
    - Applied using `namespace geom;` to cleanly access project's user-defined functions.
    - Implemented a loop that first reads the total number of triangles, captures 9 float variables for each of the three triangle's sides, and utilizes `std::vector::push_back` to store as `Triangle` objects.

### pre-0.4

- Changes in `triangles.cpp`
    - Used the `calculateDistance` helper from Commit 3 to find the lengths of all three sides (`s_1, s_2, s_3`).
    - Used `std::sort` on an array of the side lengths so that c is guaranteed to be the hypotenuse (garis miring).
    - implemented tolerance value of *epsilon* ($10^{-4}$). Comparisons are now performed by checking if the absolute difference between two values is less than e.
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