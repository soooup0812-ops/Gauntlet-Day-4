#include <iostream>
#include <set>

int main(){
    const int spawnStream[] = {7, 2, 7, 42, 13, 2, 42};

    //Deduplicating and sorting done here
    std::set<int> spawned(std::begin(spawnStream), std::end(spawnStream));

    std::cout << "-- spawned (unique,sorted) --\n";

    //can just do int id because begin() and end() provided iterators
    for (int id : spawned) {
        std::cout << id << "\n";
    }

    std::cout << "count: " << spawned.size() << "\n";

    std::cout << "is 42 spawned? " << (spawned.count(42) ? "yes" : "no") << "\n";
    std::cout << "is 99 spawned? " << (spawned.count(99) ? "yes" : "no") << "\n";
}