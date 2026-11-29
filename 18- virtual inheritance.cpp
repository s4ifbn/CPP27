// Single inheritance between person and employee
#include <iostream>
using namespace std;

class person {
protected:
    string name;
    int age;
    int ID;
    string address;
public:
    person(){
        cout << "Enter ID, Name, Age, Address: ";
        cin >> ID >> name >> age >> address;
    }
    
    person(int ID, string name, int age, string address){
        this->ID = ID;
        this->name = name;
        this->age = age;
        this->address = address;
    }
    
    void print(){
        cout << name << " " << age << " " << ID << " " << address << " ";
    }
    
};

class emp : public person{
private:
    int sal;
public:
    emp(int ID, string name, int age, string address, int sal):person(ID, name, age, address){
        this->sal = sal;
    }
    
    emp(){
        cout << "Enter Salary: ";
        cin >> sal;
    }
    
    void print(){
        cout << name << " " << age << " " << ID << " " << address << " " << sal;
    }
    
};

int main()
{
    emp e1(34234, "ahmed", 40, "Zayona", 900);
    
    e1.print(); //override
  
    
}
