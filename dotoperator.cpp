#include <iostream>
using namespace std;


class Player {
    public:
    std::string name;
    void nameprint {

    }
}

Player p1;
p1.name = "Jon";
p1.nameprint();


Player* p2 =  &p1;
p2->name = "Alice";
p2->nameprint();
}