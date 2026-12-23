#include <iostream>
#include <string.h>
using namespace std;

class StudentRecord
{
private: // these members cannot be accessed from outside the class
	string studentName;
	double creditsCompleted;
	double totalGradePoints;
	double attendancePercentage;

public:
	// Constructor function
	// that is called when objects are created
	// Constructor function's name is always the same as Class name
	// Generally constructors are used to set default values
	// These are special
	//   1. no return type
	//   2. name is the same as class name
	// StudentRecord()
	// {
	// 	// if constructor has no parameters, it is called Default Constructor
	// 	cout << "StudentRecord default constructor called" << endl;
	// 	// set default values
	// 	studentName = "Unknown Student";
	// 	creditsCompleted = 0;
	// 	totalGradePoints = 0;
	// 	attendancePercentage = 0;
	// }

	StudentRecord(string studentName, double creditsCompleted, double totalGradePoints, double attendancePercentage)
	{
		// if a constructor has parameter, it is called Parameterized Constructor
		// It sets the values given to it
		cout << "StudentRecord parameterized constructor called" << endl;
		this->studentName = studentName;
		this->creditsCompleted = creditsCompleted;
		this->totalGradePoints = totalGradePoints;
		this->attendancePercentage = attendancePercentage;
	}

	// setter and getter functions
	// setter = value set
	// setter patterns:
	//  1. return type is void
	//  2. one input parameter
	//  3. body is 1 line which sets the value
	// getter patterns:
	// 1. return type is the same as the data member
	// 2. no input parameter
	// 3. body is 1 line which returns the value
	// getter = get/return value// getter functions
	string getStudentName()
	{
		return studentName;
	}

	double getCreditsCompleted()
	{
		return creditsCompleted;
	}

	double getTotalGradePoints()
	{
		return totalGradePoints;
	}

	double getAttendancePercentage()
	{
		return attendancePercentage;
	}

	// setter functions
	void setStudentName(string name)
	{
		studentName = name;
	}

	void setCreditsCompleted(double c)
	{
		creditsCompleted = c;
	}

	void setTotalGradePoints(double g)
	{
		totalGradePoints = g;
	}

	void setAttendancePercentage(double a)
	{
		attendancePercentage = a;
	}

	double calculateGPA()
	{
		double gpa = totalGradePoints / creditsCompleted; // member functions can access data members
		return gpa;
		// return totalGradePoints / creditsCompleted;
	}

	void checkScholarship()
	{
		if (calculateGPA() > 3.5 && attendancePercentage >= 80)
		{ // member functions can call other member functions
			cout << "Scholarship Eligible" << endl;
		}
		else
		{
			cout << "Not Eligible" << endl;
		}
	}

	void showStudentInfo() // display all information about an object
	{
		cout << "Student Name: " << studentName << endl;
		cout << "Credits Completed: " << creditsCompleted << endl;
		cout << "Total Grade Points: " << totalGradePoints << endl;
		cout << "Attendance Percentage: " << attendancePercentage << endl;
		cout << "GPA: " << calculateGPA() << endl;
		cout << "Scholarship Eligibility: ";
		checkScholarship();
	}

	// destructor: called when object is destroyed
	~StudentRecord () // tilde symbol
	{
		cout << "StudentRecord destructor called" << endl;
	}
};

int main()
{
	StudentRecord student1; // default constructor is called, default values are set
	cout << "Student Name: " << student1.getStudentName() << endl;
	cout << "Credits Completed: " << student1.getCreditsCompleted() << endl;
	cout << "Total Grade Points: " << student1.getTotalGradePoints() << endl;
	cout << "Attendance Percentage: " << student1.getAttendancePercentage() << endl;

	student1.setStudentName("Rahim");
	student1.setCreditsCompleted(120);
	student1.setTotalGradePoints(360);
	student1.setAttendancePercentage(95.5);
	cout << "After setting values: " << endl;
	cout << "Student Name: " << student1.getStudentName() << endl;
	cout << "Credits Completed: " << student1.getCreditsCompleted() << endl;
	cout << "Total Grade Points: " << student1.getTotalGradePoints() << endl;
	cout << "Attendance Percentage: " << student1.getAttendancePercentage() << endl;

	cout << "=======================================" << endl;
	student1.showStudentInfo();
	cout << "=======================================" << endl;

	StudentRecord student2("Karim", 1, 1, 1); // parameterized constructor is called, values are set
	cout << "Student Name: " << student2.getStudentName() << endl;
	cout << "Credits Completed: " << student2.getCreditsCompleted() << endl;
	cout << "Total Grade Points: " << student2.getTotalGradePoints() << endl;
	cout << "Attendance Percentage: " << student2.getAttendancePercentage() << endl;

	cout << "=======================================" << endl;
	student2.showStudentInfo();
	cout << "=======================================" << endl;

	// // Objects can be created in 2 ways
	// // way 1: calls default constructor
	// StudentRecord record1;
	// cout << "Before: " << endl;
	// cout << record1.getStudentName() << endl;
	// cout << record1.getCreditsCompleted() << endl;
	// cout << record1.getTotalGradePoints() << endl;
	// cout << record1.getAttendancePercentage() << endl;

	// // record1.studentName = "Rahim"; // doesn't work because studentName is a private data member
	// record1.setStudentName("Rahim");
	// record1.setCreditsCompleted(120);
	// record1.setTotalGradePoints(360);
	// record1.setAttendancePercentage(95.5);

	// cout << "After: " << endl;
	// cout << record1.getStudentName() << endl;
	// cout << record1.getCreditsCompleted() << endl;
	// cout << record1.getTotalGradePoints() << endl;
	// cout << record1.getAttendancePercentage() << endl;

	// int x = 5;
	// // way 2: calls parameterized constructor
	// StudentRecord record2("Karim", 120, 30, 85);
	// // record2.setStudentName("Karim");
	// // record2.setCreditsCompleted(100);
	// // record2.setTotalGradePoints(300);
	// // record2.setAttendancePercentage(85.0);

	return 0;
}