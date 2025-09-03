#include<iostream>
using namespace std;

int main(){
    int i = 1;
    int sum = 0;
    int n;

    cout <<"Enter the value of n :"<< endl;
    cin >> n ;

    while (i<=n)
    {
      if (i%2 !=0)
      {
        sum = sum + i;/* code */
      }
        i++;
    }
    cout <<"Total sum = "<< sum << endl;/* code */
    

}