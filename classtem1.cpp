#include<iostream>
#include<stdexcept>
using namespace std;

template <typename T>
class Stack{
    private:
        static const int MAX =100;
        T arr[MAX];
        int topindex;
    public:
        Stack()topindex(-1){}
        void push(const T& value){
            if(topindex >=MAX-1){
                throw overflow_error("Stack overflow");
            arr[++topindex]=value;
            }
        }
        T pop(){
            if(topindex<0){
                throw underflow_error("stack underflow");
            return arr[topindex--];
            }
        }
        T peek()const{
            if(topindex<0){
                throw underflow_error("stack is empty");
            return arr[topindex];
            }
            
        }
        bool isempty()const{return topindex==-1;}


};
int main(){
    Stack<int>s1;
    s1.push(10);
    
}