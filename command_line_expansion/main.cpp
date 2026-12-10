#include "command.hpp"
#include <iostream> 
#include <string>
#include <cctype>
#include <cstdlib>
int main(){ 
    std::cout << "\n--- File Creation Assist --- \n \n \n";
    bool run = true;
    while (run){
        std::string selection;
        std::cout << "What would you like to do? Please enter '1' for File Creation, '2' for File Deletion, '3' to Rename a File, '4' to list all files, To end, enter 'end': ";
        std::cin >> selection;
        if (selection == "end"){
            run = false;}
        else if (stoi(selection)== 1){
            int a{file_creation()};
            if (a == 1){
                std::cout << "file creation successful! \n";
            }
            else if (a == 0){
                std::cout << "Process has been terminated... \n";
            }
        }
        else if (stoi(selection) == 2){
            int b{file_deletion()};
            if (b == 1){
                std::cout << "file deletion successful! \n";
            }
        }
        else if (stoi(selection) == 3){
            int b{file_rename()};
            if (b == 1){
                std::cout << "file renamed successfully! \n";
            }
         }
        else if (stoi(selection) == 4){
            file_list();
        }
   
    if (run == false){
        std::cout << "Goodbye! \n";
        return 0;
        }
    }
}  
