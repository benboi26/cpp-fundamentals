#include <iostream>
using namespace std;

int main(){
    int swapHolder=-1;
    int end=7;
    int length=7;

    int myArray[]={1,70,34,65, 790,32,76}; //Array that'll be sorted from low to high, biggest no. will be go to the other end(bubble all the way)

    for(int counter=6; counter>0; counter--){  //In the 7th pass, you have nothing to compare; must be run one less than the length of array
        for(int index=0; index<end; index++){ //end: Cuz you don't need to bubble sort the one at end cuz it's already the biggest
            if(myArray[index]>myArray[index+1]){   //check whether the elements are in order
                swapHolder=myArray[index+1];
                myArray[index+1]=myArray[index];
                myArray[index]=swapHolder;
            }
        }
    }end--;   //means that it doesn't need to do it again

    for(int index=0; index<end;index++){  //prints our the ordered array
            cout<<myArray[index]<<", ";  //Output whatever the index is; the particular no. in the array
    }cout<<endl;

}



