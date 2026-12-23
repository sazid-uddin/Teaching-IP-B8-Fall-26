#include <iostream>
#include <string.h>
using namespace std;

class ExamRecord {
	// private data members
private:
	string studentName;
	int marks[5];
	int markCount;
	int passMark;

public:
	// default constructor sets default values
	ExamRecord() {
		studentName = "Unknown";
		markCount = 0;
		passMark = 40;
	}

	// parameterized constructor
	ExamRecord(string n, int p) {
		studentName = n;
		// passMark = p;
		setPassMark(p);
	}

	string getStudentName () {
		return studentName;
	}

	int[] getMarks() {
		return marks;
	}

	int getMarkCount() {
		return markCount;
	}

	int getPassMark() {
		return passMark;
	}

	void setStudentName(string n) {
		// Validation Rule: name cannot be empty + name cannot be smaller than three characters
		if (n == "") {
			cout << "Invalid Name. Name cannot be empty" << endl;
		} else if (strlen(n) < 3) {
			cout << "Invalid Name. Name cannot be smaller than three characters" << endl;
		} else {
			// input valid
			studentName = n;
		}
	}

	void setPassMark(int p) {
		// user input validation should be done in setter methods
		// Validation Rule: Pass marks should be between 1 and 100
		if (p >= 1 && p <= 100) {
			passMark = p;
		} else {
			cout << "Invalid pass mark. It should be between 1 and 100." << endl;
		}
	}

	void addMark(int m) {
		// Validation rule 1: check if array is full
		if (marksCount == 5) {
			// records full
			cout << "Records full" << endl;
		} else if (m >= 0 && m <= 100) {  // Validation rule 2: marks is between 0 and 100
			// save the mark in the marks array
			marks[markCount] = m;
			// record that another mark was added
			markCount++;
		} else {
			cout << "Invalid Mark" << endl;
		}
	}

	double average() {
		if (markCount == 0) {
			return 0;
		}

		int sum = 0;
		for (int i = 0; i < markCount; i++) {
			sum = sum + marks[i];
		}
		double average = (double)sum/markCount;
		return average;
	}

	int highest() {
		if (markCount == 0) {
			return -1;
		}
		int highest = marks[0];
		for (int i = 0; i < markCount; i++) {
			if (marks[i] > highest) {
				highest = marks[i];
			}
		}
		return highest;
	}

	int countPassed() {
		int pass_mark_count = 0;

		for (int i = 0; i < markCount; i++) {
			if (marks[i] >= passMark) {
				pass_mark_count++;
			}
		}
		return pass_mark_count;
	}

	void checkResult() {
		if (average() >= passMark && countPassed() >= 3) {
			cout << "Result: Satisfactory" << endl;
		} else {
			cout << "Result: Unsatisfactory" << endl;
		}
	}

	void showRecord();
};

int main()
{
	ExamRecord e1;
	e1.studentName = "";
	return 0;
}