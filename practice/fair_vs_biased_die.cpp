#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>
using namespace std;

int FAIRdie(){
        double x=(rand()*1.0)/RAND_MAX;
        if (x<=1.0/6){
            return 1;
        }else if(x<=2.0/6){
            return 2;
        }else if(x<=3.0/6){
            return 3;
        }else if(x<=4.0/6){
            return 4;
        }else if(x<=5.0/6){
            return 5;
        }else{
            return 6;
        }
}

int BIASEDdie()
{
        double x = (rand()*1.0)/RAND_MAX;
        if (x <= 1.0/9)
        {return 1;}
        else if (x <= 3.0/9)
        {return 3;}
        else if (x <= (2.0/9)*2)
        {return 2;}
        else if (x <= 5.0/9)
        {return 5;}
        else if (x <= (4.0/9)*2)
        {return 4;}
        else (x <= (6.0/9)*2);
        {return 6;}
}


void printVector(vector<int> arr){
    for (int i = 1; i < arr.size(); i++) {
        cout << i<<" has been generated: "<<arr[i] <<endl;
    }
}

int main()
{
    srand(FAIRdie());
    int i = 0, x;
    vector <int> counter(7,0);
    while (i < 1000000)
    {
        x = FAIRdie();
        counter[x] = counter[x]+1;
        i++;
    }
    cout << "Fair die:" << endl;
    printVector(counter);
    cout << endl << "Biased die:" << endl;
    srand(BIASEDdie());
    int j = 0, y;
    vector <int> counter2(7,0);
    while (j < 1000000)
    {
        y = BIASEDdie();
        counter2[y] = counter2[y]+1;
        j++;
    }
    printVector(counter2);
    return 0;
}
