#include <iostream>
#include <vector>
#include <string>
using namespace std;

string sortSentence(string s) {
    vector<string> ans(10); // Assuming there won't be more than 10 words in the sentence
    string temp;
    int count = 0, index = 0;

    while (index < s.size()) {
        if (s[index] == ' ') {
            int pos = temp[temp.size() - 1] - '0'; // Get the position from the last character
            temp.pop_back(); // Remove the digit
            ans[pos] = temp; // Store the word in the correct position
            temp.clear(); // Clear the temp string for the next word
            count++;
        } else {
            temp += s[index];
        }
        index++;
    }

    // Handle the last word
    int pos = temp[temp.size() - 1] - '0';
    temp.pop_back();
    ans[pos] = temp;
    temp.clear();
    count++;

    // Construct the final sorted sentence
    for (int i = 1; i <= count; i++) {
        temp += ans[i];
        if (i != count) {
            temp += ' ';
        }
    }

    return temp;
}

int main() {
    string s = "is2 my1 sahu5 name3 ashutosh4";
    cout << sortSentence(s) << endl; // Output should be: "This is a sentence"
    return 0;
}
