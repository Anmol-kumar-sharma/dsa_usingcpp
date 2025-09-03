#include <iostream>
using namespace std;

int main(){

    int n = 4;
    char ch = 'A';
    int num=1 ;
    for ( int i = 0; i <n; i++)
    
    {
        for ( int j = i+1; j >0; j--)
        {
           cout <<num  ;
           cout << ch ;
           num = num+1;
            ch = ch +1; 

        }
        cout << endl;
        
    }
    
}