#include <iostream>
#include <vector>

using namespace std;

// Function to calculate and print frequency
void printFrequency(const vector<int> &data, int maxRange) {
    // Initialize a vector of size maxRange with all 0s
    vector<int> freq(maxRange, 0);

    for (int x : data) {
        if (x >= 0 && x < maxRange) {
            freq[x]++;
        }
    }

    cout << "--- Frequency Results ---" << endl;
    for (int i = 0; i < freq.size(); i++) {
        if (freq[i] > 0) {
            cout << "Value " << i << ": " << freq[i] << " times" << endl;
        }
    }
}

int main() {
    // Sample input data
    vector<int> numbers = {1, 5, 2, 1, 2, 2, 9, 5, 3, 3};
    
    // We assume numbers are within the range 0-9
    printFrequency(numbers, 10);

    return 0;
}