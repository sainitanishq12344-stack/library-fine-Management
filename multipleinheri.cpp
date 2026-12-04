#include <iostream>
using namespace std;

class Father{
    public:
        void skill(){
            cout<<"driving"<<endl;
        }
};

class Mother{
    public:
        void talent(){
            cout<<"singing"<<endl;
        }
};

class Son:public Father,public Mother{
    public:
        void hobby(){
            cout<<"gaming"<<endl;
        }
};

int main(){
    Son s;
    s.hobby();
    s.skill();
    s.talent();
    return 0;
}
