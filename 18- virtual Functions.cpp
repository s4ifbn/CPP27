// Virtual Functions
#include <iostream>
using namespace std;

class Ninja {
protected:
    int health;
    int power;
public:
public:
    Ninja(){
        health = 100;
        power = 15;
    }
    
    void virtual attack(){
        health -= power;
        cout << "Health now is: " << health << endl;
    }
};

class subZero : public Ninja{
public:
    void attack(){
        health -= 25;
        cout << "Health now is: " << health << endl;
    }
    
};

int main()
{
    subZero Z;
    
    Ninja *N1 = &Z;
    
    N1->attack();
    
}

