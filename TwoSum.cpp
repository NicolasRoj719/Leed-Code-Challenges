#include <iostream>

int main(){
    int target = 26;
    int arr [] = {1, 4, 10, 11, 25};
    int sol [2] = {0};
    int len_array = sizeof(arr)/sizeof(int);
    int i, j;
    int sum {0};
    bool flag{false};

    for( i = 0; i < len_array; i++){
        for( j= 0; i < j, j < len_array; j++){
            sum = arr[i] + arr[j];
            if (sum == target)
            {
                std::cout << "index i: " << i << "\n" << "index j: " << j << "\n";
                sol[0] =  i;
                sol[1] = j;
                i = len_array;
                j = len_array;
                flag = true;
            }
        }
    }
    
    if (flag){
        std::cout << "Indices " << sol[0] << ", " << sol[1] << " add to " << target  << "\n";
        std::cout << arr[sol[0]] << " + " << arr[sol[1]] << " = " << arr[sol[0]] + arr[sol[1]];
    }
    else{
        std::cout << "There exist no pair of different indices in the array that add up to " << target << "\n";
    }

}