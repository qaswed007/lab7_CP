#include<iostream>

using namespace std;

int main(){
  string n;
  int c=0;
  cout << "Create a password: ";
  cin >> n;
  for(int i=0;i<n.size();i++){
    // cout << c;
    if(n[i]=='7'){
      c++;
    } else {
      if(c==3){
        cout << "Good password.";
        return 0; 
      }
      c=0;
    }
  }
  if(c==3){
        cout << "Good password.";
        return 0; 
  }
  cout << "Bad password.";
  return 0;
}
