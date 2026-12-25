#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main(){

string  UserInput;
int val = 0;

while (true)
{
    cout << "Enter an integer between 5 and 10 " << endl;
    getline (cin, UserInput);

    stringstream ss(UserInput);

    if(!(ss >> val) || !(ss.eof()))
    {cout << "Sorry, you entered an invalid number, Please try again"<< endl;
        continue;

    }
    if (val >= 5 && val <= 10)
    {
        break;

    }else
    {
        cout << "You entered " << val << ". Please enter a number between 5 and 10" << endl;
        
    }

}
cout << "Your input Value (" << val << ") has been accepted" << endl;

return 0;
}