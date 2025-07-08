#include<iostream>
#include<fstream>
using namespace std;
int main(){
    char arr[100];
    cout<<"enter your name and age"<<endl;
    cin.getline(arr,100);
   
    ofstream myfile("xyz.txt");
    if (myfile.is_open()) { 
        myfile << arr;
        myfile.close();
        cout << "File write operation performed successfully." << endl;
    } else {
        cout << "Error opening file!" << endl;
    }

    return 0;
}