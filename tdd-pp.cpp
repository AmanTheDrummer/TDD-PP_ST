#include <iostream>
#include <string>
using namespace std;

string FizzBuzz(int i) {
    
        if (i % 3 == 0 && i % 5 == 0) {
            cout << "FizzBuzz" << endl;
            return "FizzBuzz";
        }
        else if(i%3 == 0) {
            cout<< "Fizz" <<endl;
            return "Fizz";
        }
        else if (i%5==0){ 
            cout<< "Buzz" <<endl;
            return "Buzz";
        }
        else if(i>=1 && i<=100) {
            cout << i << endl;
            return to_string(i);
        }
        
    
    return "";
}

void TestFizzBuzzRangeCheck() {
    if (FizzBuzz(-1) == "") {
        cout << "TestFizzBuzzRangeCheck passed" << endl;
    } else {
        cout << "TestFizzBuzzRangeCheck failed" << endl;
    }
}

void TestFizzBuzzForThreeDivisible() {
    if (FizzBuzz(9) == "Fizz") {
        cout << "TestFizzBuzzForThreeDivisible passed" << endl;
    } else {
        cout << "TestFizzBuzzForThreeDivisible failed" << endl;
    }
}

void TestFizzBuzzForFiveDivisible() {
    if (FizzBuzz(25) == "Buzz") {
        cout << "TestFizzBuzzForFiveDivisible passed" << endl;
    } else {
        cout << "TestFizzBuzzForFiveDivisible failed" << endl;
    }
}

void TestFizzBuzzForThreeAndFiveDivisible() {
    if (FizzBuzz(15) == "FizzBuzz") {
        cout << "TestFizzBuzzForThreeAndFiveDivisible passed" << endl;
    } else {
        cout << "TestFizzBuzzForThreeAndFiveDivisible failed" << endl;
    }
}

int main() {
    TestFizzBuzzForThreeDivisible();
    TestFizzBuzzForFiveDivisible();
    TestFizzBuzzRangeCheck();
    TestFizzBuzzForThreeAndFiveDivisible();
    return 0;
}
