#include<iostream>
using namespace std;

int reverse(int arr[],int size){
int start = 0;
int end = size-1;


while( start <= end ){
int temp = arr[start];
arr[start] = arr[end];
arr[end] = temp;
start++;
end--;;
}

for(int i = 0; i<size; i++){
    cout<< arr[i]<< " ";
}




}

int main(){

int odd[5]={0,1,2,3,6};
int even[4]={0,1,2,3};

reverse(odd,5);
reverse(even,4);

}