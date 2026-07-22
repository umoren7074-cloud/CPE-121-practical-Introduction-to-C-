#include <iostream>
#include <string>
#include <iomanip> // for setperecision
using namespace std;

int main() {
string name; 
int score1;
int score2;
int score3;
float average;

cout << "Enter student name: ";
cin >> name;

cout<< "Enter three test scores: ";
cin >> score1;
cin >> score2;
cin >> score3;

average = (score1 + score2 + score3)	/ 3.0;

cout << fixed << setprecision(2);
cout << "Student name: " << name<< endl;
cout << "Average score: " << average << endl;
return 0;
}
