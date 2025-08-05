#include <iostream>
using namespace std;

class student{
private:
	string name;
	int schoolNo;
	int lessonScore;
public:
	student() {
		name = "ceren";
		schoolNo = 123456;
		lessonScore = 100;

	}

	student(string name, int schoolNo, int lessonScore) {
		this->name = name;
		this->schoolNo = schoolNo;
		this->lessonScore = lessonScore;
	}
	
	student(string name) {
		this->name = name;
		schoolNo = 111111;
		lessonScore = 98;
	}

	string getName() {
		return name;
	}
	
	int getschoolNo() {
		return schoolNo;
	}

	int getlessonScore() {
		return lessonScore;

	}
        void setname(string newName) {
			name = newName;
		}

		void setschoolNo(int newSchoolNo) {
			schoolNo = newSchoolNo;
		}

		void  setlessonScore(int newLessonScore) {
			lessonScore = newLessonScore;
		}
		friend void printStudentInfo(student studentX);
	
};

void printStudentInfo(student studentX) {
	cout << "Student Info: " << studentX.getName() << " ," << studentX.getschoolNo() << "," << studentX.getlessonScore() << endl;
}

int main() {
	student student1;
	cout << "Student 1:"<< " " << student1.getName() << ","<< student1.getschoolNo() << ","<< student1.getlessonScore()<< endl;
	

	student student2("irem", 654321, 0);
	cout << "Student 2: " << " " << student2.getName() << "," << student2.getschoolNo() << "," << student2.getlessonScore() << endl;

	student student3("zeynep");
	cout << "Student 3: " << " " << student3.getName() << "," << student3.getschoolNo() << "," << student3.getlessonScore() << endl;

	student1.setname("ozlem");
	student1.setschoolNo(222222);
	student1.setlessonScore(85);
	cout << "Student 1 after changes: " << student1.getName() << "," << student1.getschoolNo() << "," << student1.getlessonScore() << endl;

	student* student4 = new student("fehmi", 333333, 50);
	cout << "New Student : " << student4->getName() << "," << student4->getschoolNo() << "," << student4->getlessonScore() << endl;

	student studentX("ali", 444444, 75);
	printStudentInfo(studentX);

		
	return 0;



}