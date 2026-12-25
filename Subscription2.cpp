#include <iostream>
#include <random>

using namespace std;

int main(){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib(0, 11);

    int daysUntilexpiration = distrib(gen);

   switch (daysUntilexpiration){
    case 0: cout << "Your subscription has expired." << endl;
    break;

    case 1: cout << "Your subscription expires within a day! Renew now and save 20%! " << endl;
    break;

    case 2: cout << "Your subscription expires within a day! Renew now and save 20%! " << endl;
    break;
    
    case 3: cout << "Your subscription expires in: " <<  daysUntilexpiration << " days Renew now and save 10%! " << endl;
    break;

    case 4: cout << "Your subscription expires in: " <<  daysUntilexpiration << " days Renew now and save 10%! " << endl;
    break;

    case 5: cout << "Your subscription expires in: " <<  daysUntilexpiration << " days Renew now and save 10%! " << endl;
    break;

    case 6:  cout <<"Your subscription will expire soon. Renew now!"<< endl;
    break;

    case 7:  cout <<"Your subscription will expire soon. Renew now!"<< endl;
    break;

    case 8:  cout <<"Your subscription will expire soon. Renew now!"<< endl;
    break;

    case 9:  cout <<"Your subscription will expire soon. Renew now!"<< endl;
    break;

    case 10:  cout <<"Your subscription will expire soon. Renew now!"<< endl;
    break;

    default: cout <<"You have an active subscription"<< endl;
    break;
   }
    return 0;
}