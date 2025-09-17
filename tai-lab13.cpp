// COMSC 210 | Lab 12 | Andrew Tai
// IDE: VS Code

#include <vector>
#include <algorithm>
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Constants
const int SIZE = 50;
const string FILENAME = "/Users/andrewtai/Desktop/COMSC_210/projects/210-lab-13/roulette.txt";

// Function prototypes
void readFile(vector<int>& arr, string filename);
void printArray(const vector<int>& arr);

// Main
int main() {

    // Declare variables
    vector<int> roulettes;

    // Read file
    readFile(roulettes, FILENAME);
    cout << "Unsorted array:" << endl;
    printArray(roulettes);

    // Confirm size
    cout << "Vector size: " << roulettes.size() << endl;

    // Find target
    int target = 3;
    vector<int>::iterator it;
    it = find(roulettes.begin(), roulettes.end(), target);
    if (it != roulettes.end()) {
        cout << "Target " << target << " found at index " << it - roulettes.begin() << "." << endl;
    } else {
        cout << "Target " << target << " not found." << endl;
    }

    // Find max
    int max = *max_element(roulettes.begin(), roulettes.end());
    cout << "Max value: " << max << endl;

    // Sort in place
    sort(roulettes.begin(), roulettes.end());
    cout << "Sorted vector:" << endl;
    printArray(roulettes);

    // Double check max using end of sorted vector
    cout << "Max value (double check): " << roulettes.back() << endl;

    // vector of SIZE 1s
    vector<int> ones(SIZE, 1);
    cout << "Vector of 1s:" << endl;
    printArray(ones);

    // 2-d vector
    vector<vector<int>> twoD(2, vector<int>(SIZE));
    twoD[0] = roulettes;
    twoD[1] = ones;
    cout << "Last row of 2-D vector" << endl;
    cout << twoD[0][SIZE-1] << " " << twoD[1][SIZE-1] << endl;

    return 0;
}

// Programmer functions
void readFile(vector<int>& arr, string filename) {
    // Reads contents of file into vector
    // Args:
    // - arr: vector to store file contents (pass by reference)
    // - filename: name of file to read from

    // Open file
    ifstream fin(filename);
    if (!fin) {
        cerr << "Input file opening failed." << endl;
        return;
    }

    // Read file contents into vector
    for (int i = 0; i < SIZE; ++i) {
        if (fin.eof()) break;
        int num;
        fin >> num;
        arr.push_back(num);
    }
    fin.close();
    return;
}

void printArray(const vector<int>& arr) {
    // Prints contents of vector
    // Args:
    // - arr: vector to print (pass by reference, const)

    for (const int& i : arr) {
        cout << i << " ";
    }
    cout << endl;
    return;
}