#include <iostream>
#include <cmath>

int main(int argc, char* argv[]){
    int number = std::stoi(argv[1]); 
    int digits = 0, diff = 1;
    int aux_1, aux_2, iter, copy_number;
    bool flag = true, even = false;
    while(diff >= 0){
        diff = number - std::pow(10, digits);
        digits++;
    }

    digits--;

    if (digits == 1){
        std::cout << "True, it is a palindrome." << std::endl;
        return 0;
    }

    if(digits % 2 == 0 ){
        even = true;
    }
    //std::cout << "Test: 11/10 in c++ = " << 11/10 << std::endl;
    //std::cout << "Digits: " << digits << std::endl;

    iter = digits/2 + 1;
    copy_number = number;
    while(iter> 0){
        aux_1 = copy_number % 10;
        aux_2 = copy_number / std::pow(10, digits - 1 );
        std::cout << "Copy number equal to " << copy_number << ". " << std::endl;  
        std::cout << "aux_1 = " << aux_1 << std::endl;
        std::cout << "aux_2 = " << aux_2 << std::endl;
        if(aux_1 != aux_2){
            if (iter == 1 && even == false){
                return 0;
            }
            flag = false;
            std::cout << "The number " << number << " is NOT a palindrome." << std::endl;
            return 0;
        }
        copy_number = copy_number - (aux_2 * std::pow(10, digits - 1) + aux_1);
        copy_number = copy_number / 10;
        digits = digits - 2;
        iter--;
    }
    std::cout << "The number " << number << " is a palindrome." << std::endl;
    return 0;
}