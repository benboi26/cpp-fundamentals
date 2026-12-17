#include<iostream>
#include<fstream>
#include<string>
#include<cstdlib>
using namespace std;

void outputline(int account, const string&name, double balance){
    cout<<account<<' '<<name<<' '<<balance<<endl;
}

int main(){
    ifstream inClientFile("clients.txt",ios::in);
    if(!inClientFile){
        cerr<<"File could not be opened"<<endl;
        exit(EXIT_FAILURE);
    }

    int account;
    string name;
    double balance;

    cout<<"Account"<<"Name"<<"Balance"<<endl;

    while(inClientFile>>account>>name>>balance)
        outputline(account, name, balance);

}
