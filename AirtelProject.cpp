#include <iostream>
#include <chrono>
using namespace std;

//Functions Declarations...
void BuyAirtime();
void SendMoney();
void MakePayments();
void Withdraw();
void Financial();
void Bank();
void next();
//.............................................................

//Funcitons Declarations... 
// Buy airtime.......
void BuyAirtime(){
    string Userinput;

//option 1 for buy airtime 
    auto BuyAirtime = [](){
        string BuyAirtimeINPUT;

        cout << "Buy Airtime: " << endl;
        cout << "1.Self" << endl;
        cout << "2.Other Number" << endl;
        cout << "3. Favorites " << endl;

        cin >> BuyAirtimeINPUT;
         cout << " " << endl;

        if (BuyAirtimeINPUT == "1"){
            cout << "ENTER AMOUNT:  " << endl;

            cin >> BuyAirtimeINPUT;
             cout << " " << endl;
                
            cout << "Enter PIN to confirm buying MK" << BuyAirtimeINPUT << " for own number " << endl;
            
            cin >> BuyAirtimeINPUT;

             cout << " " << endl;

            cout << "Request is being processed......\n" << endl;
            
            
        }

    };
    // Option 2 for buy Airtime 
    auto BuyAirtelBundles = [](){
        string BuyAirtelBundlesINPUT;

        cout << "Processing,Please wait...\n" << endl;
        
        cout << "Buy Bundles  " << endl;
        cout << "1.Internet Bundles " << endl;
        cout << "2.Voice Bundles " << endl;
        cout << "3.ChezaFaya Bundles  " << endl;
        cout << "4.MyOffer " << endl;
        cout << "5.SMS Bundle " << endl;
        cout << "6.Kutapa " << endl;
        cout << "7.Roaming Bundles " << endl;
        cout << "8.Download Airtel App  " << endl;
        cout << "9.Check Balance" << endl;
        cout << "10.Autorenewal " << endl;
       


        cin >> BuyAirtelBundlesINPUT ;

        cout << "\n" << endl;

        cout << "Processing, please wait..\n" << endl;

        if (BuyAirtelBundlesINPUT == "1"){
        cout << "PaNet Bundles  " << endl;
        cout << "1.PaNet MoFaya Bundles " << endl;
        cout << "2.PaNet Gifts " << endl;
        cout << "3.Home Broadband   " << endl;
        cout << "4.PaNet Office Internet " << endl;
        cout << "0.for previous menu" << endl;
        cout << "00.main menu " << endl;            
            
        }
        if (BuyAirtelBundlesINPUT == "2")
        {
            cout << "Processing, please wait..\n" << endl;
            cout << "1.Daily" << endl;
            cout << "2.Weekly " << endl;
            cout << "3.Monthly " << endl;
            cout << "4.ChezaMax Unlimited " << endl;
            cout << "Chezani Gifts " << endl;
            cout << "0 for previous menu" << endl;
            cout << "00 main menu" << endl;

        }
         if (BuyAirtelBundlesINPUT == "3")
        {
            cout << "Processing, please wait..\n" << endl;
            cout << "1.ChezaFaya (Allnet Minutes,Data,SMS)" << endl;
            cout << "2.ChezaFaya (Onnet Minutes, SMS) " << endl;
            cout << "3.ChezaFaya Gifts " << endl;
            cout << "0 for previous menu " << endl;
            cout << "00 main menu  " << endl;
           

        }
         if (BuyAirtelBundlesINPUT == "4")
        {
            cout << "Processing, please wait..\n" << endl;
            cout << "Select the bundle type " << endl;
            cout << "1.Data " << endl;
            cout << "2.Voice " << endl;
            cout << "0 for previous menu" << endl;
            cout << "00 main menu" << endl;
        }
         if (BuyAirtelBundlesINPUT == "5")
        {
            cout << "Processing, please wait..\n" << endl;
            cout << "Mabandulo a Timasuke SMS" << endl;
            cout << "1.Bandulo ya timasuke SMS " << endl;
            cout << "2.Kugulira ena Timasuke SMS" << endl;
            cout << "0 for previous menu" << endl;
            cout << "00 main menu" << endl;
        }
         if (BuyAirtelBundlesINPUT == "6")
        {
            cout << "Processing, please wait..\n" << endl;
            cout << "Sorry you are not elligible to perform this operation " << endl;
           
        }
        if (BuyAirtelBundlesINPUT == "7")
        {

        }

        

    };

    cout << "1.Buy AIRTEL AIRTIME " << endl; 
    cout << "2.Buy AIRTEL BUNDLES " << endl;
    cout << "3.Buy AIRTEL TNM AIRTEL " << endl;

    cin >> Userinput;
     cout << "\n" << endl;

    if (Userinput== "1"){

        BuyAirtime();

    }
    if (Userinput == "2"){
       
        BuyAirtelBundles();
    }

}
void SendMoney(){
    cout << "Select: " << endl;
    cout << "1.Airtel number " << endl;
    cout << "2.Airtel with withdraw fee " << endl;
    cout << "3.P2P Self Reversal " << endl;
    cout << "4.TNM" << endl;
    cout << "5.Outside Malawi " << endl;
    cout << "6.SimpoCash " << endl;
    cout << "7.Epay " << endl;
    cout << "8.OneKhusa" << endl;
}
void MakePayments(){
    
    cout << "1.Utilities " << endl;
    cout << "2.TV " << endl;
    cout << "3.Buy Goods & Services " << endl;
    cout << "4.Betting " << endl;
    cout << "5.Government " << endl;
    cout << "6.Internet Service Provider " << endl;
    cout << "7.Airtel Payments " << endl;
    cout << "8.TISONKHE" << endl;
}
void Withdraw(){
    cout <<"ENTER AGENT CODE. Airtel Money is NOT LIABLE for PAYMENTS to WRONG AGENT CODES and for WRONG AMOUNTS. " << endl;
}
void Financial(){
    cout << "1.Loans " << endl;
    cout << "2.Investments" << endl;
    cout << "3.Insurance " << endl;
    cout << "#.Home" << endl;
    cout << "*.Back" << endl;
}
void Bank(){
    cout << "1.Banks " << endl;
    cout << "2.Microfinaces" << endl;
    cout << "#.Home" << endl;
    cout << "*.Back" << endl;
}
void next()
{
    cout << "7.Account/PIN" << endl;
    cout << "School Fees Payments" << endl;
    cout << "E-Tickets " << endl;
    cout << "b.back" << endl;
}

//.....................................................................................................................

//main................................

int main ()
{
    string input;

    cout << "Airtel Money "<< endl;
    cout << "1.BuyAirtime/Bundle "<< endl;
    cout << "2.Send Money  "<< endl;
    cout << "3.Make payments "<< endl;
    cout << "4.Withdraw Money  "<< endl;
    cout << "5.Financial Services  "<< endl;
    cout << "6.Bank & Microfinances   "<< endl;
    cout << "n.next "<< endl;

    cin >> input; 
     cout << "\n" << endl;

    if ( input == "1"){
        BuyAirtime();
    }
    else if (input == "2")
    {
        SendMoney();
    }
     else if (input == "3")
    {
        MakePayments();
    }
     else if (input == "4")
    {
        Withdraw();
    }
     else if (input == "5")
    {
        Financial();
    }
     else if (input == "6")
    {
        Bank();
    }
     else if (input == "n")
    {
        next();
    }

    return 0;
}