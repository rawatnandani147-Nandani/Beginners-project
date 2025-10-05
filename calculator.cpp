#include <iostream>
using namespace std;
#include<cmath>
class calculator{
    private:
    int a,b,r;
    char ch;
    public:
    void enter(){
        cout<<"\t\t\t\t\t++CALCULATOR BUILDING++"<<endl;
        cout<<"Enter First number:";
        cin>>a;
        cout<<"Enter Second number:";
        cin>>b;
        cout<<"CHOICE 1: ADDITION: +"<<endl;
        cout<<"CHOICE 2: SUBTRACTION: -"<<endl;
        cout<<"CHOICE 3: MULTIPLICATION: *"<<endl;
        cout<<"CHOICE 4: DIVISION: /"<<endl;
        cout<<"CHOICE 5: MODULUS: %"<<endl;
        cout<<"CHOICE 6: SQUARE ROOT:^"<<endl;
        cout<<"Enter Your Choice:";
        cin>>ch;
        if(ch=='+'){
            cout<<"YOUR CHOICE IS:-choice 1:"<<endl;
        }
        else if (ch=='-')
        {
            cout<<"YOUR CHOICE IS:-choice 2:"<<endl;
        }
        else if (ch=='*')
        {
            cout<<"YOUR CHOICE IS:-choice 3:"<<endl;
        }
        else if (ch=='/')
        {
            cout<<"YOUR CHOICE IS:-choice 4:"<<endl;
        }
        else if (ch=='%')
        {
            cout<<"YOUR CHOICE IS:-choice 5:"<<endl;
        }
        else{
            cout<<"YOUR CHOICE IS:-choice 6:";
        }
    }
    void calc(){
    switch (ch){
        case'+':
        r=a+b;
        cout<<"ADDITION:"<<r<<endl;
        break;
         case'-':
         r=a-b;
        cout<<"SUBTRACTION:"<<r<<endl;
        break;
         case'*':
         r=a*b;
        cout<<"MULTIPLICATION:"<<r<<endl;
        break;
         case'/':
         r=a/b;
        cout<<"DIVISION:"<<r<<endl;
        break;
         case'%':
         r=a%b;
        cout<<"MODULUS:"<<r<<endl;
        break;
        case'^':
        r=sqrt(a);
        cout<<"SQUARE_ROOT"<<r;
        break;
        default:
        cout<<"INVALID CHOICE:";
    }
    cout<<"Result is:"<<r<<endl;
    cout<<"END OF PROJECT....";
}
  
    
};
int main()
{
 calculator c1;
 c1.enter();
 c1.calc();

}