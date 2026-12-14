#include<iostream>
using namespace std;

int main(){
    int q,w=0,e=0;
    while(true){
        cout << "Enter an integer: ";
        cin >> q;
        if(q==0){
            cout << "#Even numbers = ";
            cout << w;
            cout << "\n#Odd numbers = ";
            cout << e;
            return 0;
        }else if(q%2==0){
            w++;
        } else {
            e++;
        }
    }
    
    
}
