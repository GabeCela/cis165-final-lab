#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    const int MAX_RECORDS = 100;
    const int NAME_WIDTH = 12;
    const int ID_WIDTH = 8;
    const int GPA_WIDTH = 6;

    const string INPUT_PATH = "student.txt";
    const string OUTPUT_PATH = "sorted_student.txt";

    string names[MAX_RECORDS];
    int ids[MAX_RECORDS];
    double gpas[MAX_RECORDS];

    ifstream inputFile(INPUT_PATH);
    if (!inputFile.is_open()) {
        cerr << "Error: Could not open input file " << INPUT_PATH << endl;
        return 1;
    }

    int count = 0;
    while (count < MAX_RECORDS && (inputFile >> names[count] >> ids[count] >> gpas[count])) {
        count++;
    }
    inputFile.close();

    // Bubble sort in ascending alphabetical order
    int passLimit = count - 1;
    for (int i = 0; i < passLimit; i++) {
        int innerLimit = count - i - 1;
        for (int j = 0; j < innerLimit; j++) {
            if (names[j] > names[j + 1]) {
                // Swap names
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;

                // Keep ID attached to its original name
                int tempId = ids[j];
                ids[j] = ids[j + 1];
                ids[j + 1] = tempId;

                // Keep GPA attached to its original name
                double tempGpa = gpas[j];
                gpas[j] = gpas[j + 1];
                gpas[j + 1] = tempGpa;
            }
        }
    }

    ofstream outputFile(OUTPUT_PATH);
    if (!outputFile.is_open()) {
        cerr << "Error: Could not open output file " << OUTPUT_PATH << endl;
        return 1;
    }

    // Write header row
    outputFile << left << setw(NAME_WIDTH) << "Name"
               << left << setw(ID_WIDTH) << "ID"
               << right << setw(GPA_WIDTH) << "GPA" << endl;

    // Write formatted records to sorted_student.txt
    outputFile << fixed << setprecision(1);
    for (int i = 0; i < count; i++) {
        outputFile << left << setw(NAME_WIDTH) << names[i]
                   << left << setw(ID_WIDTH) << ids[i]
                   << right << setw(GPA_WIDTH) << gpas[i] << endl;
    }
    outputFile.close();

    cout << "Successfully sorted " << count << " student records into " << OUTPUT_PATH << "." << endl;

    return 0;
}
