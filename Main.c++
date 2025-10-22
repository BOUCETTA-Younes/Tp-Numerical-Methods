//  home work1
#include <iostream>
using namespace std;

bool checkValid(int matrix[100][100], int n) {
    // Check all rows
    for (int i = 0; i < n; i++) {
        bool found[101] = {false}; // Track numbers from 1 to n
        for (int j = 0; j < n; j++) {
            int val = matrix[i][j];
            if (val < 1 || val > n || found[val])
                return false; // Invalid if number is out of range or repeated
            found[val] = true;
        }
    }

    // Check all columns
    for (int j = 0; j < n; j++) {
        bool found[101] = {false};
        for (int i = 0; i < n; i++) {
            int val = matrix[i][j];
            if (val < 1 || val > n || found[val])
                return false; // Invalid if number is out of range or repeated
            found[val] = true;
        }
    }

    return true; // Matrix is valid
}

int main() {
    int n;
    int matrix[100][100];

    cout << "Enter matrix size n: ";
    cin >> n;

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    if (checkValid(matrix, n))
        cout << "Matrix is valid " << endl;
    else
        cout << "Matrix is not valid " << endl;

    return 0;
}
// home work2
#include <iostream>
using namespace std;

bool isValid(string s) {
    int freq[26] = {0}; // Count frequency of each letter

    // Count frequency of each character
    for (int i = 0; i < s.length(); i++) {
        freq[s[i] - 'a']++;
    }

    int minFreq = 1e9, maxFreq = 0;

    // Find min and max frequency (ignoring zeros)
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            if (freq[i] < minFreq) minFreq = freq[i];
            if (freq[i] > maxFreq) maxFreq = freq[i];
        }
    }

    // If all frequencies are equal
    if (minFreq == maxFreq) return true;

    // Count how many characters have each frequency
    int minCount = 0, maxCount = 0;
    for (int i = 0; i < 26; i++) {
        if (freq[i] == minFreq) minCount++;
        else if (freq[i] == maxFreq) maxCount++;
    }

    // Case 1: remove one character that appears once
    if (minFreq == 1 && minCount == 1 && maxCount * maxFreq == (maxCount * maxFreq))
        return true;

    // Case 2: remove one occurrence from the most frequent char
    if (maxFreq - minFreq == 1 && maxCount == 1)
        return true;

    return false;
}

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    if (isValid(s))
        cout << "YES " << endl;
    else
        cout << "NO " << endl;

    return 0;
}
// 
