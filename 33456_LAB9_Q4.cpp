#include<iostream>
#include<functional>
using namespace std;
function<int()> makecounter(int start,int step){
    return [start,step]() mutable{
        start+=step;
        return start;
    };
}
int main(){
    auto byone=makecounter(0,1);
    auto byfive=makecounter(0,5);
    auto countdown=makecounter(20,-3);
    for(int i=0;i<5;i++){
        cout<<"byone: "<<byone()<<" , byfive: "<<byfive()<<" , countdown: "<<countdown()<<endl;
    }
}