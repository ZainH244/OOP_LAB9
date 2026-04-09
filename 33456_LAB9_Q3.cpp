#include<iostream>
#include<vector>
using namespace std;
int main(){
    int min=10,max=50,count=0;
    auto inrange=[min,max](int x){
        return x>=min && x<=max;
    };
    auto countinrange=[&count,inrange](int x){
        if(inrange(x)) count++;
        return count;
    };
    auto scaleandcheck=[inrange](auto x,auto factor){
        auto scaled=x*factor;
        return inrange(scaled)?(double)scaled:-1.0;
    };
    int values[]={5,15,25,55,10};
    for(int v:values){
        cout<<"value: "<<v<<" , running count: "<<countinrange(v);
        cout<<" , scaled: "<<scaleandcheck(v,2)<<endl;
    }
}