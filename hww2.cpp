#include <iostream>
#include <fstream>
using namespace std;

double calculateAverage(int arr[], int size) {
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum+= arr[i];
    }
    return static_cast<double>(sum) / size;
    return 0; 
}

int main() {
    string firstName, lastName;
    int scores[5];

    cout << "Enter first name: ";
    getline(cin, firstName); 
    cout << "Enter last name: ";
    getline(cin, lastName); 

    string fullName = firstName + " " + lastName; 
    cout << "Full name: " << fullName << endl; 
    cout << "Name length: " << fullName.length() << endl; 

    cout << "\nEnter 5 scores: ";
    for (int i = 0; i < 5; i++) {
        cin >> scores[i];
    }

    int* ptr = scores; 
    *ptr += 5;         

    double avg = calculateAverage(scores, 5); 
    cout << "Average score: " << avg << endl; 

    ofstream outFile("student.txt");
    outFile << "Full Name: " << fullName << endl;
    outFile << "Scores: ";
    for (int i = 0; i < 5; i++) {
        outFile << scores[i] << " ";
    }
    outFile << endl;
    outFile << "Average: " << avg << endl;
    outFile.close();

    ifstream inFile("student.txt");
    string line;
    cout << "\nReading from file:" << endl;
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();

    return 0;
}