#include <iostream>
#include <fstream>
using namespace std;

struct Student{
	int rollNo;
	char name[50];
	int marks[5];
	int total;
	float average;
	char grade;
};
Student students[100];
int count = 0;
 
void calculateResult(Student &s){
	s.total=0;
	for(int i=0;i<5;i++){
	s.total +=s.marks[i];
	}
	s.average= s.total/5.0;
	 if (s.average>=90) s.grade='A';
	 else if (s.average>=80) s.grade= 'B';
	 else if(s.average>=70 ) s.grade = 'C';
	  else if(s.average>=60 ) s.grade = 'D';
	 else s.grade = 'F';
}

//function to add new student 
void addStudent(){
	if(count>=100){
	cout <<	"Database is full !"<<endl;
	}
	Student newStudent;
	cout<<"Enter Roll No:"<<endl;
	cin>>newStudent.rollNo;
	
	cout<<"Enter Name:"<<endl;
	cin.ignore();
	cin.getline(newStudent.name, 50);
	
    cout<<"Enter Marks for five subjects:"<<endl;
    for(int i=0;i<5;i++){
    	cout<<"Enter marks for subject"<<i+1<<endl;
    	cin>>newStudent.marks[i];
	}
	calculateResult(newStudent);
	students[count]= newStudent;
	count++;
	
	cout <<"Students Added Successfully!!"<<endl;
	cout<< " Total: " << newStudent.total << "  , Average: " << newStudent.average ;
	cout<< " Grade: " <<newStudent.grade <<endl;
}
//function to view ALL students
void viewStudents() {
    if(count == 0) {
        cout << "No students found!\n";
        return;
    }
    
    cout << "\n--- All Students ---\n";
    for(int i = 0; i <count; i++) {
        cout << "\nRoll No: " << students[i].rollNo;
        cout << "\nName: " << students[i].name;
        cout << "\nTotal Marks: " << students[i].total;
        cout << "\nAverage: " << students[i].average;
        cout << "\nGrade: " << students[i].grade;
        cout << "\n-------------------\n";
    }
}
//function to search ALL stduents 
void searchStudent(){
	if (count == 0){
		cout<<"NO Student to search:"<<endl;
		
	}
	int roll;
	cout<<"Enter your roll no here:"<<endl;
	cin>>roll;
	
	for(int i=0;i<count;i++){
		if(students[i].rollNo==roll){
			  cout << "Student Found:" <<endl;
            cout << "Roll No: " << students[i].rollNo<<endl;
            cout << "Name: " << students[i].name<<endl; 
            cout << "Total Marks: " << students[i].total<<endl;
            cout << "Average: " << students[i].average<<endl;
            cout << "Grade: " << students[i].grade<<endl;
            cout << "Marks: ";
            for(int j = 0; j < 5; j++) {
                cout << students[i].marks[j] << " ";
            }
            cout << endl;
            return;
        }
		}
		cout<<"Student not found!!!" <<endl;
	}
//function to save data file
void saveFile(){
	ofstream file("student.txt");

    
    for(int i = 0; i < count; i++) {
        file << students[i].rollNo << endl;
        file << students[i].name << endl;
        for(int j = 0; j < 5; j++) {
            file << students[i].marks[j] << " ";
        }
        file << endl;
        file << students[i].total << endl;
        file << students[i].average << endl;
        file << students[i].grade << endl;
    }
    
    file.close();
    cout << "Data saved to file!" <<endl;
}

int main(){
	int choice;
	 do {
        cout << "\n--- Student Result Management System ---\n";
        cout << "1. Add New Student\n";
        cout << "2. View All Students\n";
        cout << "3. Search by Roll No\n";
        cout << "4. Save to File\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1:
                addStudent();
                break;
            case 2:
                viewStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                saveFile();
                break;
            case 5:
                cout << "Goodbye!\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
        
    } while(choice != 5);
    
    return 0;
}













