#include <iostream>
using namespace std;

int main(){
  int n,m=0;
  do{
    cout<<"Enter your desired number: ";
    cin>>n;
    if(n>m){
      m=n;
    }


  }while(n!=0);
  cout<<"The largest number till now is:  "<<m<<endl;

}