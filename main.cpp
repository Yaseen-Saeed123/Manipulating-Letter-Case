#include <iostream>
#include <string>
using namespace std;
string upper_case(string str){
    string result;
    for (char c: str){
        if (c >= 'a' && c <= 'z'){
            int i = c - 32;
            char new_c = char(i);
            result.push_back(new_c);
        }
        else{
            result.push_back(c);
        }
    }
    return result;
}
string lower_case(string str){
    string result;
    for (char c: str){
        if (c >= 'A' && c <= 'Z'){
            int i = c + 32;
            char new_c = char(i);
            result.push_back(new_c);
        }
        else{
            result.push_back(c);
        }
    }
    return result;
}
string swap_case(string str){
    string result;
    for(char c:str){
        if (c >= 'A' && c <= 'Z'){
            int i = c + 32;
            char new_c = char(i);
            result.push_back(new_c);
        }
        else if(c >= 'a' && c <= 'z'){
            int i = c - 32;
            char new_c = char(i);
            result.push_back(new_c);
        }
        else{
            result.push_back(c);
        }
    }
    return result;
}
int main(){
    // Test Functions
    cout << upper_case("I love Real Madrid");
    // Output: I LOVE REAL MADRID
    cout << "\n==========================\n";
    cout << lower_case("WORLD CUP IS THE BEST");
    // Output: world cup is the best
    cout << "\n==========================\n";
    cout << swap_case("I aM hUnGrY");
    // Output: i Am HuNgRy
    return 0;
}