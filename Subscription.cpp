#include <iostream>
#include <random>

using namespace std;

int main(){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(0, 11);

    int daysUntilexpiration = distrib(gen);
if (daysUntilexpiration > 10){
    cout << "You have an active subscription." << endl;
}
    else if (daysUntilexpiration > 5 && daysUntilexpiration <= 10)
    {
        cout << "Your subscription will expire soon. Renew now!" << endl;
    }
        else if (daysUntilexpiration > 2 && daysUntilexpiration <= 5)
        {
        cout << "Your subscription expires in: " <<  daysUntilexpiration << " days Renew now and save 10%! " << endl;
        }
        else if (daysUntilexpiration >= 1 && daysUntilexpiration <= 2)
        {
        cout << "Your subscription expires within a day! Renew now and save 20%! " << endl;
        }
        else 
        cout <<"Your subscription has expired." << endl;

    return 0; 
}