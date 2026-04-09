#include<iostream>
#include<vector>
#include<string>
#include<functional>
#include<algorithm>
using namespace std;
using namespace std::placeholders;
string formatmessage(const string& prefix,const string& msg,const string& suffix){
    return prefix+msg+suffix;
}
int main(){
    auto makeinfo=bind(formatmessage,"[info] ",_1,"");
    auto makeerror=bind(formatmessage,"[error] ",_1," !!!");
    auto makedebug=bind(formatmessage,"[debug] ",_1," (line?)");
    string msg="connection timeout";
    cout<<makeinfo(msg)<<endl;
    cout<<makeerror(msg)<<endl;
    cout<<makedebug(msg)<<endl;
    vector<string> rawerrors={"disk full","null ptr","stack overflow","io fail","net down"};
    vector<string> formatted(rawerrors.size());
    transform(rawerrors.begin(),rawerrors.end(),formatted.begin(),makeerror);
    for(const string& s:formatted) 
		cout<<s<<endl;
}