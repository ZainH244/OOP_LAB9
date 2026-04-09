#include<iostream>
#include<vector>
using namespace std;
using operation=double (*)(double,double);
double add(double a,double b){
    return a+b;
}
double subtract(double a,double b){
    return a-b;
}
double multiply(double a,double b){
    return a*b;
}
double divide(double a,double b){
    return a/b;
}

double compute(double a,double b,operation op){
    return op(a,b);
}

int main(){
    double a=15.0,b=4.0;
    operation ops[]={add,subtract,multiply,divide};
    const char* names[]={"addition","subtraction","multiplication","division"};
    for(int i=0;i<4;i++){
        cout<<" "<<names[i]<<" result: "<<compute(a,b,ops[i])<<endl;
    }
}