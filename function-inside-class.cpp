#include <bits/stdc++.h>
using namespace std;

class Student{
       public:
       string name;
       int roll;
       int math_mark;
       int english_mark;

       Student(string name,int roll,int math_mark, int english_mark){
         this->name=name;
         this->roll=roll;
         this->math_mark=math_mark;
         this->english_mark=english_mark;
       }

       void total_mark(){
         cout << "Total mark of " << name << " " << math_mark+english_mark << endl;
       }
    };
int main(){
    
  Student a("Jinuk Islam",9,47,66);
  Student b("Pia Rahman",10,89,69);
    
  a.total_mark();
  b.total_mark();
  cout << a.roll;
  
    
    return 0;
}