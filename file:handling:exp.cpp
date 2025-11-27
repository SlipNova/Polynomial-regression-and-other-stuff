
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {

  string myText;

  // Read from the text file
  //ifstream MyReadFile("filename.txt");
  // Use a while loop together with the getline() function to read the file line by line
  int a[2];
  int b[2];

    std::ifstream input("filename.txt");
    for (int i = 0; i <2; i++) {
        input>>a[i]>>b[i];
    }
    cout<<a[0]<<" "<<b[0]<<endl;
    cout<<a[1]<<" "<<b[1]<<endl; 
 


  // Close the file
 // MyReadFile.close();
}
