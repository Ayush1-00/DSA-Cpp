#include<iostream>
#include<unordered_map>
#include<map>
using namespace std;
int main(){
    unordered_map<string,int>m;
    // INSERTION :-----> There are 3 ways to insert int maps
    pair<string,int>p=make_pair("Ayush",5);
    m.insert(p);

    pair<string,int>p1("Good",4);
    m.insert(p1);

    m["boy"]=3;
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;;
    }
    cout<<endl;

    // To print size of map we use following method:
    cout<<"Size of map is: "<<m.size()<<endl;

    // To check element present in map or not :
    cout<<m.count("Ram")<<endl;;
    cout<<m.count("Ayush")<<endl;

    // To check value corresponding to any key:
    cout<<m["Ayush"]<<endl;
    cout<<m.at("Good")<<endl;
    cout<<m["is"]<<endl;//----------------------------------------->IT will create new key value pair
    cout<<m.at("is")<<endl;

    // To erase any key from map we use:
    cout<<m.size()<<endl;
    m.erase("is");
    cout<<m.size()<<endl;

    // Another way to print key value pair is:
    unordered_map<string,int>::iterator it=m.begin();
    while(it!=m.end()){
        cout<<it->first<<" "<<it->second<<endl;
        it++;
    }
}