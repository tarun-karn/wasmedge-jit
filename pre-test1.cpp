#include <iostream>

int main() {
    int result = 0;

    for (int x : {4, 2, 8, 5}) {
        if (x >= 4) {
            result += x * x;
        } else {
            result -= x;
        }
    }

    std::cout << "Result = " << result << std::endl;
    return 0;
}

// for first iteration 
// x= 4
//result = 16


//in second iteration 
//x= 2
//result = 14

//in third iteration 
//x=8
// result = 14 + 64 = 78

//in fourth iteration 
// x= 5
// result = 78 + 25 =103

