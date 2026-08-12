#include <iostream>
#include <vector>
#include "Entity.hpp"

int main(){
    std::vector<Entity> roster;
    roster.push_back({7, "orc", 30});
    roster.push_back({2, "bat", 8});
    roster.push_back({42, "boss", 300});
    roster.push_back({13, "rat", 4});

    std::cout << "-- roster --\n";
    for (const auto& e : roster) {
        std::cout << e.id << " " << e.name << " (hp " << e.hp << ")\n";
    }

    for (auto it = roster.begin(); it !=roster.end(); ) {
        if (it->hp <= 5) {
            it = roster.erase(it);
        } else {
            ++it;
        }
    }

    std::cout << "-- survivors --\n";
    for (const auto& e : roster) {
        std::cout << e.id << " " << e.name << " (hp " << e.hp << ")\n";
    }
}       