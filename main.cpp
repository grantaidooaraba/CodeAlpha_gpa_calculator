#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;


//TASK ONE

// COURSE STRUCTURE
struct Course {

    string courseName;
    string letterGrade;

    int creditHours;

    double gradePoint;
};


// STUDENT STRUCTURE
struct Student {

    string name;

    // Previous academic records
    double previousCredits;
    double previousGradePoints;

    // Current semester courses
    vector<Course> currentCourses;
};



// FUNCTION TO CONVERT LETTER GRADE TO GRADE POINT
double convertGrade(string grade) {

    if (grade == "A")
        return 4.0;

    else if (grade == "B+")
        return 3.5;

    else if (grade == "B")
        return 3.0;

    else if (grade == "C+")
        return 2.5;

    else if (grade == "C")
        return 2.0;

    else if (grade == "D+")
        return 1.5;

    else if (grade == "D")
        return 1.0;

    else
        return 0.0;
}






int main()
{


    Student s;

    // STUDENT INFO
    cout << "Enter student name: ";
    getline(cin, s.name);

    // PREVIOUS RECORDS
    char hasPrevious;

    cout << "Do you have previous GPA records? (y/n): ";
    cin >> hasPrevious;

    if (hasPrevious == 'y' || hasPrevious == 'Y') {

        double previousCGPA;

        cout << "Enter previous total credits: ";
        cin >> s.previousCredits;

        cout << "Enter previous CGPA: ";
        cin >> previousCGPA;

        // Convert CGPA to total grade points
        s.previousGradePoints =
            previousCGPA * s.previousCredits;
    }

    else {

        s.previousCredits = 0;
        s.previousGradePoints = 0;
    }


    // COURSE INPUT
    int numCourses;

    cout << "\nEnter number of courses this semester: ";
    cin >> numCourses;

    cin.ignore();


    // INPUT COURSES
    for (int i = 0; i < numCourses; i++) {

        Course c;

        cout << "\n===== Course " << i + 1 << " =====\n";

        cout << "Course Name: ";
        getline(cin, c.courseName);

        cout << "Letter Grade: ";
        cin >> c.letterGrade;

        cout << "Credit Hours: ";
        cin >> c.creditHours;

        cin.ignore();

        // Convert grade to points
        c.gradePoint = convertGrade(c.letterGrade);

        // Add course to vector
        s.currentCourses.push_back(c);
    }



    // CALCULATIONS
    double semesterCredits = 0;
    double semesterGradePoints = 0;


    for (Course c : s.currentCourses) {

        semesterCredits += c.creditHours;

        semesterGradePoints +=
            (c.gradePoint * c.creditHours);
    }


    // SEMESTER GPA
    double semesterGPA =
        semesterGradePoints / semesterCredits;


    // OVERALL CGPA
    double overallCredits =
        s.previousCredits + semesterCredits;

    double overallGradePoints =
        s.previousGradePoints + semesterGradePoints;

    double overallCGPA =
        overallGradePoints / overallCredits;



    // OUTPUT SECTION
    cout << fixed << setprecision(2);

    cout << "\n\n========== STUDENT RESULTS ==========\n";

    cout << "\nStudent Name: "
         << s.name << endl;


    cout << left
         << setw(20) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits"
         << setw(15) << "Grade Points"
         << endl;

    cout << "----------------------------------------------------\n";


    for (Course c : s.currentCourses) {

        double points =
            c.gradePoint * c.creditHours;

        cout << left
             << setw(20) << c.courseName
             << setw(10) << c.letterGrade
             << setw(10) << c.creditHours
             << setw(15) << points
             << endl;
    }


    cout << "\nSemester Credits: "
         << semesterCredits << endl;

    cout << "Semester Grade Points: "
         << semesterGradePoints << endl;

    cout << "Semester GPA: "
         << semesterGPA << endl;

    cout << "Overall CGPA: "
         << overallCGPA << endl;


    return 0;
}
