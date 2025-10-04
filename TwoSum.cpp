#include <iostream>
#include <vector>
#include <string>

int main(int argc, char* argv[]){
    int target = std::stoi(argv[argc - 1]);
    int entry = 0;
    std::vector<int> arr; 
    for(int i = 1; i < argc - 1; i++){
        entry = std::stoi(argv[i]);
        arr.push_back(entry);
    }
    
    for(std::size_t i = 0; i < arr.size(); i++){
        std::cout << arr[i] << " ";
    }
        std::cout << std::endl;
    //int arr [] = {1, 4, 10, 11, 25};
    int sol [2] {0, 0};
    //int len_array = sizeof(arr)/sizeof(int);
    int sum {0};
    bool flag {false};

    for(std::size_t i = 0; i < arr.size(); i++){
        for(std::size_t j= i + 1; j < arr.size(); j++){
            sum = arr[i] + arr[j];
            if (sum == target)
            {
                std::cout << "index i: " << i << "\n" << "index j: " << j << "\n";
                sol[0] =  i;
                sol[1] = j;
                i = arr.size();
                j = arr.size();
                flag = true;
            }
        }
    }
    
    if (flag){
        std::cout << "Indices " << sol[0] << ", " << sol[1] << " add to " << target  << std::endl;
        std::cout << arr.at(sol[0]) << " + " << arr.at(sol[1]) << " = " << arr.at(sol[0]) + arr.at(sol[1]);
    }
    else{
        std::cout << "There exist no pair of different indices in the array that add up to " << target << std::endl;
    }

}