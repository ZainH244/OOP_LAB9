#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

struct event{
    string level;
    string message;
    int code;
};
template<typename t,typename pred>
vector<t> filter(const vector<t>& v,pred p){
    vector<t> result;
    copy_if(v.begin(),v.end(),back_inserter(result),p);
    return result;
}
int main(){
    vector<event> logs={
        {"info","start",100},{"error","timeout",500},
        {"warn","slow",300},{"info","load",101},
        {"error","crash",505},{"info","exit",102},
        {"warn","disk",305},{"error","auth",401}
    };
    auto errors=filter(logs,[](const event& e){ return e.level=="error"; });
    logs.erase(remove_if(logs.begin(),logs.end(),
               [](const event& e){ return e.level=="info"; }),logs.end());
    cout<<"remaining logs after removing info:"<<endl;
    for(auto& e:logs) 
		cout<<e.level<<": "<<e.message<<endl;
}