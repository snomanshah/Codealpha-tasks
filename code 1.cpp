#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    int numCourses;
    double totalCredits = 0, totalGradePoints = 0;

    cout << "Enter the number of courses: ";
    cin >> numCourses;

    vector<double> grades(numCourses);
    vector<double> creditHours(numCourses);

    for (int i = 0; i < numCourses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter grade point: ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> creditHours[i];

        totalCredits += creditHours[i];
        totalGradePoints += grades[i] * creditHours[i];
    }

    double semesterGPA = totalGradePoints / totalCredits;

    cout << "\n----- Course Details -----\n";
    for (int i = 0; i < numCourses; i++)
    {
        cout << "Course " << i + 1
             << " | Grade: " << grades[i]
             << " | Credit Hours: " << creditHours[i]
             << endl;
    }

    cout << fixed << setprecision(2);

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "Semester GPA: " << semesterGPA << endl;

    // Assuming this semester GPA is the overall CGPA
    double CGPA = semesterGPA;

    cout << "Final CGPA: " << CGPA << endl;

    return 0;
}