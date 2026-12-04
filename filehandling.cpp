#include<iostream>
#include<fstream>
using namespace std;

int main(){
    ifstream file;
    file.open("student.txt",ios::in|ios::out);
    file.seekp(6);
    
    file.put('m');
    
    
    file.close();


    return 0;
}