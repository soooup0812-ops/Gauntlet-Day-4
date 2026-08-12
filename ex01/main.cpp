#include <iostream>
#include <map>
#include "Entity.hpp"

int main(){
    std::map<int, Entity> roster;
    roster.emplace(7, Entity{7, "orc", 30});
    roster.emplace(2, Entity{2, "bat", 8});
    roster.emplace(42, Entity{42, "boss", 300});
    roster.emplace(13, Entity{13, "rat", 4});

    for (int id : {42, 99}) {
        if (const auto& it = roster.find(id); it != roster.end()) {
            std::cout << "id " << id << ": " << it->second.name << "\n";
        } else {
            std::cout << "id " << id << ": (not found)\n";
        }
    }

    std::cout << "-- entities by id --\n";
    
    for (const auto& [id, e] : roster)    
        std::cout << id << ' ' << e.name << '\n';
}