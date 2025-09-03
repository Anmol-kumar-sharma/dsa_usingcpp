#include <iostream>
using namespace std;

int SI(int p, int t, int r){
        return p*t*r;
    }

int main(){
    int principal;
    int time;
    int rate;
    

    std::cout << "Enter the Principal :" << std::endl;
    cin >> principal;
    std::cout << "Enter the Time :" << std::endl;
    cin >> time;
    std::cout << "Enter the Rate :" << std::endl;
    cin >> rate;
    std::cout << "Simple Interest = "<< SI(principal,time,rate) << std::endl;

    return 0;
    
}