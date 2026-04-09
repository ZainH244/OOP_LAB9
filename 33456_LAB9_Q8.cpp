#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<numeric>
#include<functional>
#include<iomanip>
using namespace std;
struct order{
    int id;
    string customer;
    double amount;
    bool ispaid;
};
int main(){
    vector<order> orders={
        {1,"c1",150.0,true},{2,"c2",50.0,true},
        {3,"c3",200.0,false},{4,"c4",300.0,true},
        {5,"c5",80.0,true},{6,"c6",120.0,true},
        {7,"c7",400.0,false},{8,"c8",250.0,true}
    };
    auto stage1=[](const vector<order>& v){
        vector<order> res;
        copy_if(v.begin(),v.end(),back_inserter(res),[](const order& o){
            return o.ispaid && o.amount>100;
        });
        return res;
    };
    auto stage2=[](const vector<order>& v){
        vector<double> res(v.size());
        transform(v.begin(),v.end(),res.begin(),[](const order& o){
            return o.amount*0.90;
        });
        return res;
    };
    auto stage3=[](const vector<double>& v){
        return accumulate(v.begin(),v.end(),0.0);
    };
    auto filtered=stage1(orders);
    auto discounted=stage2(filtered);
    double total=stage3(discounted);
    cout<<fixed<<setprecision(2);
    cout<<"qualifying orders: "<<filtered.size()<<endl;
    cout<<"total discounted revenue: "<<total<<endl;
}