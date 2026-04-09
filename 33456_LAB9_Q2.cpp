#include<iostream>
#include<vector>
#include<functional>
using namespace std;
class multiplier{
    private:
    double factor;
    int callcount;
    public:
    multiplier(double f):factor(f),callcount(0){
    }
    double operator()(double x){
        callcount++;
        return x*factor;
    }
    int getcount() const{
        return callcount;
    }
};
void dispatch(double val,const vector<reference_wrapper<function<double(double)>>>& handlers){
    for(auto& h:handlers){
        cout<<"result: "<<h.get()(val)<<endl;
    }
}
int main(){
    multiplier m2(2.0),m3(3.0),m5(5.0);
    function<double(double)> f2=ref(m2);
    function<double(double)> f3=ref(m3);
    function<double(double)> f5=ref(m5);
    vector<reference_wrapper<function<double(double)>>> handlers={ref(f2),ref(f3),ref(f5)};
    dispatch(6.0,handlers);
    cout<<"m2 calls: "<<m2.getcount()<<endl;
    cout<<"m3 calls: "<<m3.getcount()<<endl;
    cout<<"m5 calls: "<<m5.getcount()<<endl;
}