#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    string dept;
};

vector<Student> students;

void menu();
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

bool login() {
    string u,p;
    cout<<"===== Login =====\n";
    cout<<"Username: ";
    cin>>u;
    cout<<"Password: ";
    cin>>p;
    return (u=="admin" && p=="admin123");
}

int main(){
    if(!login()){
        cout<<"Invalid login\n";
        return 0;
    }
    int ch;
    do {
        menu();
        cout<<"Enter choice: ";
        cin>>ch;
        switch(ch){
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 6: cout<<"Logging out...\n"; break;
            default: cout<<"Invalid choice\n";
        }
    } while(ch!=6);
    return 0;
}

void menu(){
    cout<<"\n===== ADMIN MENU =====\n";
    cout<<"1. Add Student\n";
    cout<<"2. Display Students\n";
    cout<<"3. Search Student\n";
    cout<<"4. Update Student\n";
    cout<<"5. Delete Student\n";
    cout<<"6. Logout\n";
}

void addStudent(){
    Student s;
    cout<<"Enter roll: ";
    cin>>s.roll;
    cin.ignore();
    cout<<"Enter name: ";
    getline(cin, s.name);
    cout<<"Enter dept: ";
    getline(cin, s.dept);
    students.push_back(s);
    cout<<"Added.\n";
}

void displayStudents(){
    if(students.empty()){ cout<<"No data\n"; return; }
    for(auto &s: students)
        cout<<s.roll<<" | "<<s.name<<" | "<<s.dept<<"\n";
}

void searchStudent(){
    int r;
    cout<<"Enter roll: ";
    cin>>r;
    for(auto &s: students){
        if(s.roll==r){
            cout<<s.roll<<" | "<<s.name<<" | "<<s.dept<<"\n";
            return;
        }
    }
    cout<<"Not found\n";
}

void updateStudent(){
    int r;
    cout<<"Enter roll: ";
    cin>>r;
    cin.ignore();
    for(auto &s: students){
        if(s.roll==r){
            cout<<"New name: ";
            getline(cin, s.name);
            cout<<"New dept: ";
            getline(cin, s.dept);
            cout<<"Updated\n";
            return;
        }
    }
    cout<<"Not found\n";
}

void deleteStudent(){
    int r;
    cout<<"Enter roll: ";
    cin>>r;
    for(int i=0;i<students.size();i++){
        if(students[i].roll==r){
            students.erase(students.begin()+i);
            cout<<"Deleted\n";
            return;
        }
    }
    cout<<"Not found\n";
}
