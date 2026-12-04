#include<iostream>
using namespace std;
class Grandfather{
    public:
        void h(){
            cout<<"gradning"<<endl;
        }
};
class Father:public Grandfather{
    public:
        void m(){
            cout<<"watching movies"<<endl;
        }
        
};
class Son:public Father{
    public:
        void t(){
            cout<<"gaming"<<endl;
        }
};
int main(){
    Son s;
    s.h();
    s.m();
    s.t();
    return 0;
}