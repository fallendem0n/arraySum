//Title:	Array Sum	
//Description: Write a program that calculates the sum of all elements in an array. Initialize the array with some predefined values.

#include <iostream>

using namespace std;

int main (){
    int arr[10]{1,2,3,4,5,6,7,8,19,25};
    int sum=0;
    for(int i=0;i<10;i++){
        sum = sum + arr[i];
    }
    
    cout << sum;
    return 0;
}
