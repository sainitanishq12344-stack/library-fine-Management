#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter two number: ";
    cin>>a>>b;
    try{
        if(b==0){
            throw 1;
        }
        float div=(float)a/b;
        if(div<0){
            throw "e";
        }
        cout<<"division="<<div;

    }
    catch(int){
        cout<<"Exception:Division by zero";
    }
    catch(char){
        cout<<"Exception:negative result";
    }
    return 0;
}