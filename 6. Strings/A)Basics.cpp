/*
#include <cctype>
isalnum(ch)	Checks whether character is alphabet or digit.
isalpha(ch)	Checks whether character is an alphabet.
isdigit(ch)	Checks whether character is a digit.
tolower(ch)	Converts character to lowercase.
toupper(ch)	Converts character to uppercase.
isspace(ch)	Checks whether character is whitespace.
*/
#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){

    // 1. Character Array Input and Traversal
    char str[12];
    cout << "Enter Character Array: ";
    cin.getline(str,12);

    cout << "Character Array: ";
    for(char ch : str){
        cout << ch << " ";
    }
    cout << endl;


    // 2. String Basics
    string s = "hello";
    cout << "\nOriginal String: " << s << endl;

    s = "world";  // Dynamic in nature
    cout << "Updated String: " << s << endl;


    // 3. String Concatenation
    string str1 = "saiyam";
    string str2 = "stuti";

    string str3 = str1 + str2;
    cout << "\nConcatenated String: " << str3 << endl;


    // 4. String Comparison
    cout << "String Comparison: " << (str1 == str2) << endl;


    // 5. String Length
    cout << "String Length: " << s.length() << endl;


    // 6. String Input using getline()
    string str4;
    cout << "\nEnter the String: ";
    getline(cin, str4);

    cout << "Output String: " << str4 << endl;


    // 7. Traversing a String using Normal For Loop
    string str5 = "saiyam kumar";

    cout << "\nString Traversal using For Loop: ";
    for(int i = 0; i < str5.length(); i++){
        cout << str5[i] << " ";
    }
    cout << endl;


    // 8. Traversing a String using For Each Loop
    cout << "String Traversal using For Each: ";
    for(char ch : str5){
        cout << ch << " ";
    }
    cout << endl;


    // 9. Reverse Character Array
    char arr[] = "hello";

    int st = 0;
    int end = 0;

    // Find length manually
    while(arr[end] != '\0'){
        end++;
    }
    end--;

    // Reverse using Two Pointers
    while(st < end){
        swap(arr[st], arr[end]);
        st++;
        end--;
    }

    cout << "\nReversed Character Array: " << arr << endl;


    // 10. Reverse String using reverse()
    string str6 = "hello";

    reverse(str6.begin(), str6.end());

    cout << "Reversed String: " << str6 << endl;

    return 0;
}
