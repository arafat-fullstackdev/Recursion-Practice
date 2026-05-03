#include<bits/stdc++.h>;
#include <iostream>
using namespace std;


void recursion(int n){

    cout<<"Res Call"<<n<<endl;
   if(n>0){
      recursion(n -1);
   }

   cout<<n<<endl;
};

int main(){
    cout<<"Main Class start"<<endl;

   recursion(3);
return 0;

};