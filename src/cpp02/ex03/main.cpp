#include "Fixed.hpp"

/*
Resources:
    - https://hackmd.io/@ChloeIsCoding/r19Mge-fll
    - https://en.wikipedia.org/wiki/Binary_space_partitioning

*/


#include <iostream>
#include "Point.hpp"

void unit_testing()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    // std::cout << a.getX() << ", " << a.getY() <<std::endl;
    // std::cout << b.getX() << ", " << b.getY() <<std::endl;
    // std::cout << c.getX() << ", " << c.getY() <<std::endl;
    // Strictly inside
    Point inside(2, 2);
    // Outside
    Point outside(11, 11);
    // On edge AB: y = 0
    Point onEdgeAB(5, 0);
    // On edge BC: x + y = 10
    Point onEdgeBC(5, 5);
    // On edge CA: x = 0
    Point onEdgeCA(0, 5);
    // Vertex
    Point vertexA(0, 0);

    std::cout << "inside (2,2):      "
              << (bsp(a, b, c, inside) ? "true" : "false")
              << " (expected true)\n";
    std::cout << "outside (11,11):   "
              << (bsp(a, b, c, outside) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "edge AB (5,0):     "
              << (bsp(a, b, c, onEdgeAB) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "edge BC (5,5):     "
              << (bsp(a, b, c, onEdgeBC) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "edge CA (0,5):     "
              << (bsp(a, b, c, onEdgeCA) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "vertex A (0,0):    "
              << (bsp(a, b, c, vertexA) ? "true" : "false")
              << " (expected false)\n";

}

void edge_cases()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    // Just inside, near edge AB
    Point nearInsideAB(5, 0.5f);       // true
    // Just outside, beyond edge AB
    Point nearOutsideAB(5, -0.5f);     // false
    // Exactly on edge AB
    Point onAB(5, 0);                  // false

    // Just inside, near edge BC
    Point nearInsideBC(4.5f, 5);       // true
    // Just outside, beyond edge BC
    Point nearOutsideBC(5.5f, 5);      // false
    // Exactly on edge BC
    Point onBC(5, 5);                  // false

    // Just inside, near edge CA
    Point nearInsideCA(0.5f, 5);       // true
    // Just outside, beyond edge CA
    Point nearOutsideCA(-0.5f, 5);     // false
    // Exactly on edge CA
    Point onCA(0, 5);                  // false

    std::cout << "near edge AB (5, 0.5f):      "
              << (bsp(a, b, c, nearInsideAB) ? "true" : "false")
              << " (expected true)\n";
    std::cout << "beyond edge AB (5, -0.5f):      "
              << (bsp(a, b, c, nearOutsideAB) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "on edge AB (5, 0):      "
              << (bsp(a, b, c, onAB) ? "true" : "false")
              << " (expected false)\n";

    std::cout << "near edge BC (4.5f, 5):      "
              << (bsp(a, b, c, nearInsideBC) ? "true" : "false")
              << " (expected true)\n";
    std::cout << "beyond edge BC (5.5f, 5):      "
              << (bsp(a, b, c, nearOutsideBC) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "on edge BC (5, 5):      "
              << (bsp(a, b, c, onBC) ? "true" : "false")
              << " (expected false)\n";

    std::cout << "near edge CA (0.5f, 5):      "
              << (bsp(a, b, c, nearInsideCA) ? "true" : "false")
              << " (expected true)\n";
    std::cout << "beyond edge CA (-0.5f, 5):      "
              << (bsp(a, b, c, nearOutsideCA) ? "true" : "false")
              << " (expected false)\n";
    std::cout << "on edge CA (0, 5):      "
              << (bsp(a, b, c, onCA) ? "true" : "false")
              << " (expected false)\n";


}

void order_of_plane_vertices()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    // Strictly inside
    Point inside(2, 2);

    // order of the triangle vertices does not matter
    // still the bsp results the given point in all cases either inside or outside
    std::cout << (bsp(a, b, c, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(b, c, a, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(c, a, b, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(a, c, b, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(c, b, a, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(b, a, c, inside) ? "true" : "false") << "  expected: true" <<std::endl; // true
}

void vertices_testing()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    Point nearAInside(0.5f, 0.5f);     // true
    Point nearAOutside(-0.5f, -0.5f);  // false
    Point nearBInside(9.5f, 0.25f);    // true
    Point nearBOutside(10.5f, -0.25f); // false
    Point nearCInside(0.25f, 9.5f);    // true
    Point nearCOutside(-0.25f, 10.5f); // false

    std::cout << (bsp(a, b, c, nearAInside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(b, c, a, nearAOutside) ? "true" : "false") << "  expected: false" <<std::endl; // false
    std::cout << (bsp(c, a, b, nearBInside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(a, c, b, nearBOutside) ? "true" : "false") << "  expected: false" <<std::endl; // false
    std::cout << (bsp(c, b, a, nearCInside) ? "true" : "false") << "  expected: true" <<std::endl; // true
    std::cout << (bsp(b, a, c, nearCOutside) ? "true" : "false") << "  expected: false" <<std::endl; // false
}

void degenerate_triangle()
{
    // Collinear vertices
    Point a1(0, 0);
    Point b1(5, 5);
    Point c1(10, 10);

    Point p1(5, 5);   // on the line / at vertex B
    Point p2(2, 2);   // on the line
    Point p3(2, 3);   // off the line

    std::cout << (bsp(a1, b1, c1, p1) ? "true" : "false") << "  expected: false" <<std::endl; // false
    std::cout << (bsp(a1, b1, c1, p2) ? "true" : "false") << "  expected: false" <<std::endl; // false
    std::cout << (bsp(a1, b1, c1, p3) ? "true" : "false") << "  expected: false" <<std::endl; // false

    // Two identical vertices
    Point a2(0, 0);
    Point b2(0, 0);
    Point c2(10, 10);

    Point p4(5, 5);

    std::cout << (bsp(a2, b2, c2, p4) ? "true" : "false") << "  expected: false" <<std::endl; // false

    // All three vertices identical
    Point a3(1, 1);
    Point b3(1, 1);
    Point c3(1, 1);

    Point p5(1, 1);

    std::cout << (bsp(a3, b3, c3, p5) ? "true" : "false") << "  expected: false" <<std::endl; // false
}

void testing_fixed_pt_precision()
{
    Point a(0, 0);
    Point b(1, 0);
    Point c(0, 1);

    Point exactEdge(0.5f, 0.5f);    // on edge BC: x + y = 1
    Point justInside(0.25f, 0.25f); // inside
    Point justOutside(0.75f, 0.75f);// outside

    std::cout << (bsp(a, b, c, exactEdge) ? "true" : "false") << "  expected: false"<<std::endl;   // false
    std::cout << (bsp(a, b, c, justInside) ? "true" : "false") << "  expected: true"<<std::endl;  // true
    std::cout << (bsp(a, b, c, justOutside) ? "true" : "false") << "  expected: false"<<std::endl; // false
}

int main()
{
    std::cout << "=== unit testing ===" <<std::endl;
    unit_testing();
    std::cout <<std::endl << "=== edge_cases ===" <<std::endl;
    edge_cases();
    std::cout <<std::endl << "=== order of plane vertices ===" <<std::endl;
    order_of_plane_vertices();
    std::cout <<std::endl << "=== vertices testing ===" <<std::endl;
    vertices_testing();
    std::cout <<std::endl << "=== degenerate triangle ===" <<std::endl;
    degenerate_triangle();
    std::cout <<std::endl << "=== testing fixed point precision ===" <<std::endl;
    testing_fixed_pt_precision();

    return 0;
}
