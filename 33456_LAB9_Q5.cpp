#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

struct student{
    string name;
    double score;
};

int main(){
    vector<student> students={
        {"qasim",85},{"jamal",45},{"nawaz",72},
        {"khizer_karwadi",90},{"khalid_kashmiri",55},{"bobbz",30}
    };
    vector<string> grades(students.size());
    transform(students.begin(),students.end(),grades.begin(),[](const student& s){
        if(s.score>=80) 
			return "a";
        if(s.score>=65) 
			return "b";
        if(s.score>=50) 
			return "c";
        return "f";
    });
    vector<double> scaled(students.size());
    transform(students.begin(),students.end(),scaled.begin(),[](const student& s){
        return min(100.0,s.score+5.0);
    });
    vector<string> summary(students.size());
    transform(students.begin(),students.end(),grades.begin(),summary.begin(),
        [](const student& s,string g){
            return s.name+": "+g;
        });
    for(const string& s:summary) 
		cout<<s<<endl;
}