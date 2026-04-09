#include<iostream>
#include<vector>
#include<functional>
#include<algorithm>
using namespace std;
template<typename f,typename g>
auto compose(f func_f,g func_g){
    return [=](auto x){
        return func_f(func_g(x));
    };
}
template<typename f,typename... rest>
auto compose(f func_f,rest... remaining){
    return compose(func_f,compose(remaining...));
}
int main(){
    auto negate=[](int x){
        return x*-1;
    };
    auto addten=[](int x){
        return x+10;
    };
    auto square=[](int x){
        return x*x;
    };
    auto pipeline=compose(negate,addten,square);
    for(int i=1;i<=5;i++){
        cout<<"pipeline("<<i<<") = "<<pipeline(i)<<endl;
    }
    function<long long(int)> fib=[&](int n)->long long{
        if(n<=1) return n;
        return fib(n-1)+fib(n-2);
    };
    for(int i=0;i<=10;i++){
        cout<<"fib("<<i<<") = "<<fib(i)<<endl;
    }
}