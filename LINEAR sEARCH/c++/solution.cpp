#include<iostream>
using namespace std;

int search(string target,string arr[],int size){
    int place ;
  for(int i =0;i<size;i++){
    if(arr[i]==target){
        return i;
    }
  }
   return -1;

  

}
int main(){
    string name[5] = {"RAM","SHYAM","GITA","ANMOL","PRANJALI"};

    int position =  search("PRANJALI",name,5);
    cout<<position;

    return 0;
}