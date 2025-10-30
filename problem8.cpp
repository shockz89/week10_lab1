#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int count1=0,count2=0,count3=0,count4 =0,count5 =0,count6 =0;
    for (int i=0;i<1000;i++) {
        int randNum = rand()%6+1;
        if (randNum==1) {
            count1++;
        }else if (randNum==2) {
            count2++;
        }else if (randNum==3) {
            count3++;
        }else if (randNum==4) {
            count4++;
        }else if (randNum==5) {
            count5++;
        }else if (randNum==6) {
            count6++;
        }

    }
    cout<<"number of 1s: "<<count1<<endl;
    cout<<"number of 2s: "<<count2<<endl;
    cout<<"number of 3s: "<<count3<<endl;
    cout<<"number of 4s: "<<count4<<endl;
    cout<<"number of 5s: "<<count5<<endl;
    cout<<"number of 6s: "<<count6<<endl;

}
