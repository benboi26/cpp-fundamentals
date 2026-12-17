#include <iostream>
using namespace std;

int main(){
    double n,i;

    cout<<"Enter an integer: "<<flush;
    cin>>n;

    i=2*n;

    while(i>=n){
        n=n+(n*0.05);

        cout<<n<<endl;
    }
}
