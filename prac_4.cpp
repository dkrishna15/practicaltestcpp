#include <iostream>
using namespace std;

class Animal {
protected:
    string name;
    string sound;

public:
    Animal(string n, string s) 
    {
        name = n;
        sound = s;
    }

    virtual void displayDetails() 
    {
        cout << "Animal: " << name << ", Sound: " << sound << endl;
    }

    virtual ~Animal() {}
};

class Dog : public Animal 
{
public:
    Dog() : Animal("Dog", "Woof Woof") {}

    void displayDetails() override 
    {
        cout << "This is a Dog. It says: " << sound << endl;
    }
};

class Cat : public Animal {
public:
    Cat() : Animal("Cat", "Meow Meow") {}

    void displayDetails() override 
    {
        cout << "This is a Cat. It says: " << sound << endl;
    }
};

class Cow : public Animal 
{
public:
    Cow() : Animal("Cow", "Moo Moo") {}

    void displayDetails() override 
    {
        cout << "This is a Cow. It says: " << sound << endl;
    }
};

int main() {
    Animal* animals[3];

    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Cow();

    cout << "Animal Details using Polymorphism:\n";
    for (int i = 0; i < 3; i++) 
    {
        animals[i]->displayDetails();
    }

    for (int i = 0; i < 3; i++) 
    {
        delete animals[i];
    }

    return 0;
}