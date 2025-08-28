#include <bits/stdc++.h>
using namespace std;

// reading file
void readFile(){
  ifstream file("file1.txt");
  if(!file.is_open()){
    cerr << "Error: file is not opening!";
    exit(1);
  }
  string s;
  while(getline(file, s)){
    cout << s;
    cout << endl;
  }

  if(file.eof()){
    cout << "you have reached end  of file";
  }else{
    cerr << "Error: unable to read file";
  }

  file.close();
}
int main(){

  readFile();
}