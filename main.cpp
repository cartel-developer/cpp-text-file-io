#include <iostream>
#include <fstream>

constexpr std::string_view ERROR_FAILED_TO_OPEN_FILE = "Failed to open file";

void writeFile(const std::string& fileName,const std::string& text){
    std::ofstream file(fileName);
    file << text;
}

void readFile(const std::string& fileName){
    std::ifstream file(fileName);

    if(!file){
        std::cerr << ERROR_FAILED_TO_OPEN_FILE << std::endl;
        return;
    }

    std::string line;
    while(getline(file,line)){
        std::cout << line << std::endl;
    }

}


int main() {

    writeFile("example.txt","Hello world\nExample Code");

    readFile("example.txt");

    return 0;
}
