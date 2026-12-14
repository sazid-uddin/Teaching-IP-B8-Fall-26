#include <iostream>
#include <string.h>
using namespace std;

// Student Class / Design / Blueprint / Complex Data Type
// class Student
// {
// public:
// 	int id;
// 	string name;
// 	float cgpa;
// 	string phone;
// };

class Student {
public:
	// data / attribute / property
	int id;
	string name;
	float course1_gpa;
	float course2_gpa;
	float course3_gpa;
	float course4_gpa;
	float course5_gpa;
	float cgpa;
	int credits;

	// function / method / behavior
	float calc_cgpa () {
		float total_gpa = course1_gpa + course2_gpa + course3_gpa + course4_gpa + course5_gpa;
		float cgpa = total_gpa / credits;
		return cgpa;
	}
};

class Section
{
public:
	int id;
	string name;
	string room_no;
	int count;
};

int main()
{
	// procedural programming approach
	// int student_ids[100];
	// string student_names[100];
	// float student_cgpas[100];
	// string student_phones[100];

	// cout << "Please enter the student ID: ";
	// cin >> student_ids[0];
	// cout << "Please enter the student name: ";
	// cin >> student_names[0];
	// cout << "Please enter the student CGPA: ";
	// cin >> student_cgpas[0];
	// cout << "Please enter the student phone number: ";
	// cin >> student_phones[0];

	// object oriented programming
	// Class / Design / Blueprint
	// Object / Instance

	// Primitive Data Type
	int x;
	float y;
	string s;
	// data-type variable-name
	// Student student1;
	// Student student2;

	// student1.id = 1;
	// student1.name = "ABC";
	// student1.cgpa = 3.5;
	// student1.phone = "1234";

	// cout << "Student 1's ID: " << student1.id << endl;
	// cout << "Student 1's Name: " << student1.name << endl;
	// cout << "Student 1's CGPA: " << student1.cgpa << endl;
	// cout << "Student 1's Phone: " << student1.phone << endl;

	// cout << "Student 2's ID: " << student2.id << endl;
	// cout << "Student 2's Name: " << student2.name << endl;
	// cout << "Student 2's CGPA: " << student2.cgpa << endl;
	// cout << "Student 2's Phone: " << student2.phone << endl;

	Section ipb8;
	ipb8.id = 1;
	ipb8.name = "INTRODUCTION TO PROGRAMMING [B8]";
	ipb8.room_no = "5114";
	ipb8.count = 28;

	////////////////////////////
	Student s1;
	s1.course1_gpa = 12;
	s1.course2_gpa = 10;
	s1.course3_gpa = 8;
	s1.course4_gpa = 12;
	s1.course5_gpa = 12;
	s1.credits = 15;

	cout << "Student 1's CGPA: " << s1.calc_cgpa() << endl;

	return 0;
}