#include <iostream>
using namespace std;

int main() {
        string user_name;
        int user_age;
        string user_status;
        
        cout<<"-------------------\n"; 
        cout<<"Please enter your name:\a";
        getline(cin,user_name);
        cout<<"---------------------\n";
		cout<<"please enter you age:";
        cin>>user_age;
        cin.ignore();
		cout<<"--------------------\n";
        cout<<"please enter your status:";
        getline(cin,user_status);
        cout<<"---------------------\n";
        cout << "Name: " << user_name << endl;
        cout << "Age: " << user_age << endl;
        cout << "Status: " << user_status << endl;

    return 0;
}

