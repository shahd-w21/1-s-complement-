#include <iostream>
#include <fstream>
#include <bitset>
#include <string>
#include <algorithm>

using namespace std;

// Function to perform 4-bit subtraction using 1's complement
string onesComplementSubtraction(int A, int B, bool csv_format) {
    const int BITS = 4;
    const int MAX = (1 << BITS) - 1;  // Maximum 4-bit value (15)

    // Ensure inputs are 4-bit (0-15)
    A = A & MAX;
    B = B & MAX;

    // Convert to 4-bit binary strings
    string A_bin = bitset<BITS>(A).to_string();
    string B_bin = bitset<BITS>(B).to_string();

    // Calculate 1's complement of B
    string ones_complement = B_bin;
    for (char& bit : ones_complement) {
        bit = (bit == '0') ? '1' : '0';
    }

    // Add A and 1's complement of B
    int result = A + stoi(ones_complement, 0, 2);

    // Handle overflow (end-around carry)
    if (result > MAX) {
        result = (result & MAX) + 1;  // Discard overflow and add 1
    }

    // Convert back to binary
    string result_bin = bitset<BITS>(result).to_string();

    // Determine if result is negative (A < B)
    bool is_negative = (A < B);
    string negative_bin = "";
    int negative_dec = 0;

    if (is_negative) {
        negative_bin = result_bin;
        for (char& bit : negative_bin) {
            bit = (bit == '0') ? '1' : '0';
        }
        negative_dec = -stoi(negative_bin, 0, 2);
    }

    if (csv_format) {
        // CSV format output
        string output = to_string(A) + "," + A_bin + "," +
            to_string(B) + "," + B_bin + "," +
            ones_complement + "," +
            result_bin + "," + to_string(result) + ",";

        if (is_negative) {
            output += "1," + negative_bin + "," + to_string(negative_dec);
        }
        else {
            output += "0,,";  // Empty columns if result is positive
        }

        return output;
    }
    else {
        // Human-readable output
        string output = "A: " + A_bin + " (" + to_string(A) + ")\n" +
            "B: " + B_bin + " (" + to_string(B) + ")\n" +
            "1's Complement of B: " + ones_complement + "\n" +
            "Result: " + result_bin + " (" + to_string(result) + ")\n" +
            "Is Negative: " + (is_negative ? "Yes" : "No");

        if (is_negative)
        {
            output += "\nNegative Binary: " + negative_bin +
                "\nNegative Decimal: " + to_string(negative_dec);
        }

        output += "\n--------------------------------\n";
        return output;
    }
}

int main() {
    ofstream csvFile("subtraction_results.csv");

    if (!csvFile.is_open()) {
        cerr << "Error creating output file!" << endl;
        return 1;
    }

    // Write CSV header
    csvFile << "A (Decimal),A (Binary),B (Decimal),B (Binary),1's Complement of B,Result (Binary),Result (Decimal),Is Negative,Negative Binary,Negative Decimal\n";

    // Test all possible 4-bit combinations (0-15)
    for (int A = 0; A < 16; A++) {
        for (int B = 0; B < 16; B++) {
            string result = onesComplementSubtraction(A, B, true);
            csvFile << result << "\n";
        }
    }

    csvFile.close();
    cout << "Results saved to subtraction_results.csv" << endl;

    // Optional: Print sample calculations to console
    cout << "\nSample Calculations:\n";
    cout << onesComplementSubtraction(10, 6, false);   // 10 - 6 = 4
    cout << onesComplementSubtraction(6, 10, false);   // 6 - 10 = -4
    cout << onesComplementSubtraction(15, 0, false);   // 15 - 0 = 15
    cout << onesComplementSubtraction(0, 15, false);   // 0 - 15 = -15

    return 0;
}