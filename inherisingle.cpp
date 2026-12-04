#include <iostream>
using namespace std;

class Animal{
    public:
        string name;
        void walk(){
            cout<<name<<"is walk";
        }
        void eat(){
            cout<<name<<"is eating";
        }
};
class Dog:public Animal{
    public:
        void bark(){
            cout<<name<<"the dog bark";
        }
};
int main(){
    Dog d;
    
    d.name="|_|";
    d.walk();
    d.bark();
    d.eat();
    return 0;
}