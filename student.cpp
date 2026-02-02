#include<iostream>
#include<string>

using namespace std;

//Defining the class
class Student{
private:
	string name;
	string admissionNumber;
	string course;
	int year;

public:
	//constructor
	Student(string n, string adm, string c, int y){
		name = n;
		admissionNumber = adm;
		course = c;
		year = y;
	}
	//member function
	void displayDetails(){
		cout<< "Name: "<< name<<endl;
		cout<< "Admission No: "<<admissionNumber <<endl;
		cout<< "Course: "<<course<<endl;
		cout<< "Year: "<<year<<endl;
		cout<< "-----------------------"<<endl;
	}
};

int main(){
	//creating an object of the class
	Student student1(
		"Victor Wasikenda",
		"SED/SC/01451/024",
		"Education Science (With IT)",
		2
		);
		Student student2(
    "Johnstone Gogo", 
    "SED/SC/01911/024",
    "Computer Science", 
    3
		);
	//calling the method
	student1.displayDetails();
	student2.displayDetails();
	
	return 0;
}