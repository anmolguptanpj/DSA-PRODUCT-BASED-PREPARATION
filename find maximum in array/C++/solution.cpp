#include<iostream>
#include<climits>
using namespace std;

int findmax(int arr[],int size){
int max = INT_MIN;
for(int i = 0 ; i<size; i++){
    if(arr[i]>max){
        max = arr[i];
       
    }
   
}
  return max;
};

int main(){
    int test[5]  = {56,58,75,96,47};

    cout<<findmax(test,5);


}