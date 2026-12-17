#include <iostream>
using namespace std;

bool isNegative(float X, int N){
    //unction that returns true if N is negative

    if(0>N){  //if N is negative, it returns true
        return true;
    }
    else{   //if N is positive, it returns false
        return false;
    }
}

bool isEven(float X, int N){
    //This function returns true if N is even, and false if N is odd

    if(N%2==0){  //Returns true if N is even
        return true;
    }
    else{
        return false;  //Returns false if N is odd
    }
}


void oneOver(float&X, int&N,float&result){
    //Function that performs conditions if N is negative

    if(0>N){ //this "trick" allows to solve negative exponents
        N=-N;
        X=1/X;
    }

    while(1<=N){ //Loop won't finish till 1<=N is false
            if(0==N%2){  //solves a negative exponent if it is even
                N=N/2;
                X=X*X;
            }
            else{
                N=N-1;  //solves a negative exponent if it is odd
                result=result*X;
            }
    }
}

void posEven(float&X, int&N,float&result){
    //Functions that performs if condition if N is positive and even

    while(1<=N){
            if(0==N%2){
                N=N/2;
                X=X*X;
            }
            else{
                N=N-1;
                result=result*X;
        }

    }
}

void posOdd(float&X, int&N, float&result){
    //Function that performs conditions if N is positive and odd

    while(1<=N){
            if(0==N%2){
                N=N/2;
                X=X*X;
            }
            else{
                N=N-1;
                result=result*X;
            }
    }
}

float ultimatePower(float&X, int&N, float&result){
    //Function that uses all the previous functions and returns the result

    if(isNegative(X,N)){ //true if N is negative
        oneOver(X,N,result); //code if N is negative (copy paste)
    }
    else{ //if N is NOT negative, meaning it's positive
        if(isEven(X,N)){  //if positive N is even
            (posEven(X,N,result));  //executes the code for negative N
        }
        else{   //if positive N is odd
            (posOdd(X,N,result));  //exceutes the code for positive N
        }
    }
    return result;
}

float squareRT(float a, float x){
    float xprime;

    while((x-a/x)>0.00001){  //If (x-a)/x will continue unless it's lesser than 0.0001 (decides the accuracy level)
        xprime=(x+a/x)/2; //Initial guess is refined
        x=xprime; //equates xprime to x which will be further refined again
    }
    return xprime;//indicates that it will return to the xprime
}


int main(void){
    cout<<"A calculation of X(float)to the power of N(int)\n";
    float X;
    int N;
    cout<<"Input X(float) and N(int): ";
    cin>>X>>N;
    float result=1;

    float ultraNumber=ultimatePower(X,N, result); //calls the "ultimatePower" function
    cout<<result<<endl;



    float a, x, xprime; //variables for solving the square root
    cout<<endl<<"Enter a number that will be squared"<<endl;
    cin>>a;

    x=a/2; //Initial guess

    xprime=squareRT(a,x); //calls the "squareRT" function
    cout<<"The square root of "<< a <<" is "<<xprime;



}
