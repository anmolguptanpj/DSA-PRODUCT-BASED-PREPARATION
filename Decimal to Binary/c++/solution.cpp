#include<iostream>
#include<algorithm>
using namespace std;

string binaryf(int decimal){
    int quotient = decimal ;
    int remainder;
    string binary = "";
   while(quotient != 0){
    remainder = quotient%2;
    quotient = quotient/2;
    binary +=to_string(remainder);
   }

   reverse(binary.begin(),binary.end());
   return binary;


};

int main(){
    cout<<binaryf(42);
};