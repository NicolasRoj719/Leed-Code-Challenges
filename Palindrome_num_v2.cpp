#include <iostream>
#include <vector>

int main(int argc, char *argv[]){
    if (argc < 2){
        std::cout << "When compiling the executable add as an argument an integer. \n "
        << "For the given integer the program checks if the given integer is a Palindrome or not. \n";
        return 1;
    }
    int x = atoi(argv[1]);
    bool isPalindrome = true;

    if (x < 0){
        isPalindrome = false;
        std::cout << "The number " << x << " is not a Palindrome. \n";
        return 0;
    }

    else{
        int diff = 1;
        int x_copy = x;
        std::vector<int> num;
        while(diff >= 0){
            num.push_back(x_copy % 10);
            x_copy = x_copy/10;
            diff = x_copy - 1;
        }

        std::cout << "Digits saved in the vector: ";
        for(std::size_t i = 0; i < num.size(); i++){
            std::cout << num[i] << ", ";
        }
        
        std::cout << ". \n";

        for(std::size_t i = 0; i < num.size()/2; i++){
            if (num[i] != num[num.size() - (i+1)]){
                isPalindrome = false;
                std::cout << "The number " << x << " is not a Palindrome. \n";
                return 0;
            }
        }
        std::cout << "The number " << x << " is a Palindrome. \n";
    }
}