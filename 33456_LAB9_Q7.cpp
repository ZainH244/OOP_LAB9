#include<iostream>
#include<vector>
#include<numeric>
#include<cmath>
#include<iomanip>
using namespace std;
int main(){
    vector<double> data={4,8,15,16,23,42,7,3,19,11};
    int n=data.size();
    double sum=accumulate(data.begin(),data.end(),0.0);
    double mean=sum/n;

    double minv=accumulate(data.begin(),data.end(),data[0],[](double a,double b){
        return min(a,b);
    });
    double maxv=accumulate(data.begin(),data.end(),data[0],[](double a,double b){
        return max(a,b);
    });

    double sumsq=accumulate(data.begin(),data.end(),0.0,[](double acc,double x){
        return acc+(x*x);
    });
    double variance=accumulate(data.begin(),data.end(),0.0,[mean](double acc,double x){
        return acc+pow(x-mean,2);
    })/n;
    cout<<fixed<<setprecision(2);
    cout<<"sum: "<<sum<<" , mean: "<<mean<<endl;
    cout<<"min: "<<minv<<" , max: "<<maxv<<endl;
    cout<<"sum of squares: "<<sumsq<<endl;
    cout<<"variance: "<<variance<<endl;
}