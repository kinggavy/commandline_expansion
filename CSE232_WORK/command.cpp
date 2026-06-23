#include "command.hpp"
#include <iostream> 
#include <string>
#include <cctype>
#include <cstdlib>
#include <vector>



void file_list(){
    //would like to change to iterate through each file, printing on a new line instead of how it currently is
    std::system("ls");
    //this std::system command returns 0 if run properly: hence when I did std::cout, it added an extra 0
    }
int file_rename(){
    std::string name;
    std::string name2;
    std::string new_name;

    std::cout << "Please enter a file to rename, as well as the new name, separated by only a space. If error, please enter 'return': ";
    std::cin >> name >> name2;
    new_name = name + " " + name2;
    if (name == "return"){
        return 0;
    }
    else{
        std::string change = "mv \"" + name + "\" \"" + name2 + "\"";
        int result = std::system(change.c_str());
        if (result == 0){
            return 1;
            }
        else{
            std::cout << "Could not rename file. Error " << result << "\n";
            return 0;
            }
        }
    }
int file_deletion(){
    std::string name;
    std::cout << "Please enter file name to delete! Ensure file name is valid. If error, please enter 'return': ";
    std::cin >> name;
    if (name == "return"){
        return 0;
    }
    else{
        std::string remove = "rm \"" + name + "\"";
        int result = std::system(remove.c_str());
        if (result == 0){
            return 1;
            }
        else{
            std::cout << "File deletion unsuccessful. Error " << result << "\n";
            return 0;
            }
        }
    }
int file_creation(){
    std::string name;
    std::cout << "Please enter file name! Ensure there are no spaces or special characters. If error, please enter 'return': ";
    std::cin >> name;
    if (name == "return"){
        return 0;
    }
    else{
    std::string file_name = "touch \"" + name + "\"";
    int result = std::system(file_name.c_str());
    if (result == 0){
        return 1;
        }
    else{
        std::cout << "File creation unsuccessful. Error code " << result << "\n";
        return 2;
    }
    }
}