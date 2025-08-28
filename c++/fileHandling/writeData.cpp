#include <bits/stdc++.h>
using namespace std;

// create and write data into file
void writeData(){
  ofstream file;
  file.open("file1.txt");
  if(!file.is_open()){
    cerr << "Error in creating/opening a file!";
    exit(1);
  }
  file << "Hey this is a first file i have created." << endl;

  cout << "file created/opened successfully.";
  file.close();

}
int main(){

  writeData();
}