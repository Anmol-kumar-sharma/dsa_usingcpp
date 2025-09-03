#include<iostream>
using namespace std;

int main(){
    int a;
    int b;

    cout<< "Enter First number :" << endl;
    cin >> a;
    cout<< "Enter Second number :" << endl;
    cin >> b;

    if (a>b)
    {
      cout<<a<< " is bigger" <<endl; /* code */
    }
    else if (a==b)
    {
      cout<<a<<" is equal to "<<b<<endl;  /* code */
    }
    

    else cout <<b<< " is bigger" << endl;    

    return 0;
    
}