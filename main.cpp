#include <iostream>
#include "Point.hpp"

int main() {
    Point p1;
    Point p2(2.5, 7.0);
    
    std::cout << "=== Creation de 2 points ===" << std::endl;
    std::cout << "p1: " << p1 << std::endl;
    std::cout << "p2: " << p2 << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== Lecture d'un point clavier ===" << std::endl;
    std::cout << "Entrez les coordonnees d'un point (x y): ";
    Point p;
    std::cin >> p;
    std::cout << "Point lu: " << p << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== Affichage des points ===" << std::endl;
    Point p3(2.5, 7);
    std::cout << "p2: " << p2 << std::endl;
    std::cout << "p3: " << p3 << std::endl;
    std::cout << "p2 << std::endl affiche: " << p2 << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== Calcul + et - ===" << std::endl;
    Point a(1, 2), b(3, 4);
    Point c = a + b;
    Point d = a - b;
    
    std::cout << "a: " << a << std::endl;
    std::cout << "b: " << b << std::endl;
    std::cout << "c = a + b: " << c << std::endl;
    std::cout << "d = a - b: " << d << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== Test == ===" << std::endl;
    Point e(1, 2), f(3, 4), g(3, 4);
    
    std::cout << "e: " << e << std::endl;
    std::cout << "f: " << f << std::endl;
    std::cout << "g: " << g << std::endl;
    
    if (e == f) {
        std::cout << "(e == f) << std::endl : 1 (true)" << std::endl;
    } else {
        std::cout << "(e == f) << std::endl : 0 (false)" << std::endl;
    }
    
    if (f == g) {
        std::cout << "(f == g) << std::endl : 1 (true)" << std::endl;
    } else {
        std::cout << "(f == g) << std::endl : 0 (false)" << std::endl;
    }
    
    if (e != f) {
        std::cout << "(e != f) << std::endl : 1 (true)" << std::endl;
    } else {
        std::cout << "(e != f) << std::endl : 0 (false)" << std::endl;
    }
    std::cout << std::endl;
    
    std::cout << "=== Test = (affectation) ===" << std::endl;
    Point h(9, 9);
    Point i(1, 2);
    
    std::cout << "Avant: h = " << h << ", i = " << i << std::endl;
    i = h;
    std::cout << "Apres i = h: i = " << i << std::endl;
    
    h = h;
    std::cout << "Apres h = h (auto-affectation): h = " << h << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== BONUS: Test += ===" << std::endl;
    Point j(2, 3);
    std::cout << "j avant: " << j << std::endl;
    j += Point(1, 1);
    std::cout << "j apres j += Point(1,1): " << j << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== BONUS: Test -= ===" << std::endl;
    Point k(5, 7);
    std::cout << "k avant: " << k << std::endl;
    k -= Point(2, 3);
    std::cout << "k apres k -= Point(2,3): " << k << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== BONUS: Comparaison avec tolerance ===" << std::endl;
    Point m(2.0000001, 3.0);
    Point n(2.0, 3.0);
    
    std::cout << "m: " << m << std::endl;
    std::cout << "n: " << n << std::endl;
    std::cout << "m == n (sans tolerance): " << (m == n ? "true" : "false") << std::endl;
    std::cout << "equals(m, n, 0.001) (avec tolerance): " << (equals(m, n, 0.001) ? "true" : "false") << std::endl;
    
    return 0;
}