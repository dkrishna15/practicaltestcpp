#include <iostream>
using namespace std;

class Person {
private:
    string name;
    int age;
    string address;

public:
    Person(string n = "", int a = 0, string addr = "") 
    {
        name = n;
        age = a;
        address = addr;
    }

    string getName() 
    { 
        return name; 
    }
    int getAge() 
    { 
        return age; 
    }
    string getAddress() 
    { 
        return address; 
    }

    void setName(string n) 
    { 
        name = n; 
    }
    void setAge(int a) 
    { 
        age = a; 
    }
    void setAddress(string addr) 
    { 
        address = addr; 
    }

    void display() 
    {
        cout << "Name: " << name 
             << ", Age: " << age 
             << ", Address: " << address << endl;
    }
};

int main() {
    int N = 3; 

    Person persons[3] = {
        Person("Alice", 25, "New York"),
        Person("Bob", 30, "London"),
        Person("Charlie", 28, "Delhi")
    };

    cout << "\nPerson Details:\n";

    for (int i = 0; i < N; i++) 
    {
        persons[i].display();
    }

    return 0;
}