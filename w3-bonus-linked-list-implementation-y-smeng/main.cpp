#include "utils/LibrarySystem.hpp"

int main(){
    LibrarySystem lib;
    // Simple demonstration (keeps structure unchanged):
    lib.addMember("John Doe");
    Member* m = lib.findMember("John Doe");
    if (m) {
        m->borrowBook("The Great Gatsby", "2024-11-10");
        m->borrowBook("1984", "2024-11-11");
    }

    lib.displayMemberBooks("John Doe");

    return 0;
}