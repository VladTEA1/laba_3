#include <iostream>
#include <vector>
#include <memory>
#include "figure.h"
#include "hexagon.h"
#include "octagon.h"
#include "triangle.h"

int main() {
    std::vector<std::shared_ptr<Figure>> figures;
    
    std::cout << "Commands:\n";
    std::cout << "1 - Add Hexagon\n";
    std::cout << "2 - Add Octagon\n";
    std::cout << "3 - Add Triangle\n";
    std::cout << "4 - Print all figures\n";
    std::cout << "5 - Delete figure by index\n";
    std::cout << "6 - Calculate total area\n";
    std::cout << "0 - Exit\n";
    
    int command;
    while (std::cout << "> " && std::cin >> command) {
        if (command == 0) break;
        
        switch (command) {
            case 1: {
                auto hex = std::make_shared<Hexagon>();
                std::cout << "Enter 6 vertices (x y) for hexagon: ";
                std::cin >> *hex;
                figures.push_back(hex);
                break;
            }
            case 2: {
                auto oct = std::make_shared<Octagon>();
                std::cout << "Enter 8 vertices (x y) for octagon: ";
                std::cin >> *oct;
                figures.push_back(oct);
                break;
            }
            case 3: {
                auto tri = std::make_shared<Triangle>();
                std::cout << "Enter 3 vertices (x y) for triangle: ";
                std::cin >> *tri;
                figures.push_back(tri);
                break;
            }
            case 4: {
                for (size_t i = 0; i < figures.size(); ++i) {
                    std::cout << "Figure " << i << ":\n";
                    std::cout << "Vertices: " << *figures[i] << "\n";
                    std::cout << "Center: (" << figures[i]->center().x 
                              << ", " << figures[i]->center().y << ")\n";
                    std::cout << "Area: " << figures[i]->area() << "\n\n";
                }
                break;
            }
            case 5: {
                int index;
                std::cout << "Enter index to delete: ";
                std::cin >> index;
                if (index >= 0 && index < figures.size()) {
                    figures.erase(figures.begin() + index);
                    std::cout << "Figure deleted.\n";
                } else {
                    std::cout << "Invalid index.\n";
                }
                break;
            }
            case 6: {
                double totalArea = 0;
                for (const auto& fig : figures) {
                    totalArea += fig->area();
                }
                std::cout << "Total area: " << totalArea << "\n";
                break;
            }
            default:
                std::cout << "Unknown command.\n";
        }
    }
    
    return 0;
}