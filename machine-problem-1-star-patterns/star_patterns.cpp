//Machine Problem, John Benedict B. Azarcon, Electronics Engineering
#include<iostream>
using namespace std;

int main(){
    int i,j,k,odd,pattern; //variables

    cout<<"Choose a Pattern(1 or 2): ";
    cin>>pattern; //Will direct to what case it will go, either case 1 or case 2 in order to display the appropriate pattern


    switch(pattern){

       //Function for Pattern 1
        case 1:{
            do{
                cout<<"Enter an odd number: ";
                cin>>odd;
            }while(odd%2==0||odd<=0); //Loop won't finish or exist if inputted number is even, negative or zero

            int row=(odd+1)/2; //sets initial number of rows

            //Main Loop
            for(i=1;i<=row;i++){
                //Space loop
                for(j=row;j>=i;j--)
                    cout<<' ';
                //Asterisk Loop
                for(k=1;k<2*i;k++)
                    cout<<'*';
                cout<<endl; //Displays next line
            }

        }

        //Function for Pattern 2
        case 2:{
            do{
                cout<<"Enter an odd number: ";
                cin>>odd;
            }while(odd%2==0||odd<=0); //Loop won't finish or exist if inputted number is even, negative or zero

            int row=(odd+1)/2; //sets initial number of rows

            //Main Loop
            for(i=row;i>0;i--){
                //Space Loop
                for(j=0;j<=row-i;j++)
                    cout<<' ';
                //Asterisk Loop
                for(k=1;k<2*i;k++)
                    cout<<'*';
                cout<<endl; //Displays next line
            }
        }
    }
    return 0; //indicates that the function with return an integer
}
