#include <iostream>
#include <string>
#include <cstring>  
using namespace std;


int find(const string &str, char ch) {
    for (int i = 0; i < (int)str.size(); i++) {
        if (str[i] == ch) {
            return i;
        }
    }
    return -1;
}


int find(const string &str, const char *substr) {
    int len = strlen(substr);
    if (len == 0) return 0; 

    for (int i = 0; i <= (int)str.size() - len; i++) {
        bool match = true;
        for (int j = 0; j < len; j++) {
            if (str[i + j] != substr[j]) {
                match = false;
                break;
            }
        }
        if (match) return i;
    }
    return -1;
}


int find(const string &str, const string &substr) {
    return find(str, substr.c_str());
}


int main() {
    string s = "The quick brown fox";

    cout << "Find 'e' in \"" << s << "\": " << find(s, 'e') << endl;
    cout << "Find ' ' (space) in \"" << s << "\": " << find(s, ' ') << endl;
    cout << "Find \"quick\" in \"" << s << "\": " << find(s, "quick") << endl;
    cout << "Find \"quiet\" in \"" << s << "\": " << find(s, "quiet") << endl;
    cout << "Find \"cow\" in \"" << s << "\": " << find(s, "cow") << endl;
    cout << "Find string(\"fox\") in \"" << s << "\": " << find(s, string("fox")) << endl;

    return 0;
}
