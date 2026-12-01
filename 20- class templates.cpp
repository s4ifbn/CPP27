// Class Template, Generic Data types
#include <iostream>
using namespace std;

template<class T>
class myStack{
private:
    int top;
    T items[5];
public:
    myStack(){
        top = -1;
       
    }
    
    void push(){
        T n;
        cout<< "Give me a value to push: ";
        cin >> n;
        ++top;
        items[top] = n;
    }
    
    T pop(){
        return items[top--];
    }
    
    void print(){
        for(int i=0; i<=top; i++)
            cout << items[i] << " ";
    }
    
};


int main()
{
    myStack<int> s1;
    myStack<string> s2;
    myStack<double> s3;
    
    for(int i=0; i<3; i++)
        s1.push();
    
    s1.print();
    
    for(int i=0; i<3; i++)
        s2.push();
    
    s2.print();
    
    for(int i=0; i<3; i++)
        s3.push();
    
    s3.print();
    
  
    
}

