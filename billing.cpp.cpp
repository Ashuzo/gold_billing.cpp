#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string buyername;
    float goldrate, gramsbought, totalamount;
    float makingcharge, wastage, discount, gstPercentInput;
    float makingAmount, wastageAmount, discountAmount, gstAmount;
    float newtotal, nowtotal, grandtotal;
    cout << "Program started..." << endl;


    cout << "ENTER BUYER's NAME: ";
    getline(cin, buyername);

    cout << "TODAY GOLD RATE (per gram): ";
    cin >> goldrate;

    cout << "GRAMS BOUGHT: ";
    cin >> gramsbought;

    totalamount = goldrate * gramsbought;

    cout << "MAKING CHARGE (%): ";
    cin >> makingcharge;
    makingAmount = (makingcharge * totalamount) / 100;

    cout << "WASTAGE (%): ";
    cin >> wastage;
    wastageAmount = (wastage * totalamount) / 100;

    newtotal = totalamount + makingAmount + wastageAmount;

    cout << "DISCOUNT (%): ";
    cin >> discount;
    discountAmount = (discount * newtotal) / 100;

    nowtotal = newtotal - discountAmount;

    cout << "GST (%): ";
    cin >> gstPercentInput;
    gstAmount = (gstPercentInput * nowtotal) / 100;

    grandtotal = nowtotal + gstAmount;

    // Output to screen
    cout << fixed << setprecision(2);
    cout << "\n================== BILL SUMMARY ==================\n";
    cout << "Buyer Name        : " << buyername << endl;
    cout << "Gold Rate (per g) : " << goldrate << endl;
    cout << "Grams Bought      : " << gramsbought << endl;
    cout << "-----------------------------------------------\n";
    cout << "Gold Price        : " << totalamount << endl;
    cout << "Making Charges    : " << makingAmount << endl;
    cout << "Wastage Charges   : " << wastageAmount << endl;
    cout << "Total Before Disc : " << newtotal << endl;
    cout << "Discount Amount   : " << discountAmount << endl;
    cout << "After Discount    : " << nowtotal << endl;
    cout << "GST Amount        : " << gstAmount << endl;
    cout << "-----------------------------------------------\n";
    cout << "FINAL AMOUNT      : ₹" << grandtotal << endl;
    cout << "=================================================\n";

    // Save to file
    ofstream bill("bill.txt");
    bill << fixed << setprecision(2);
    bill << "================== BILL SUMMARY ==================\n";
    bill << "Buyer Name        : " << buyername << endl;
    bill << "Gold Rate (per g) : " << goldrate << endl;
    bill << "Grams Bought      : " << gramsbought << endl;
    bill << "-----------------------------------------------\n";
    bill << "Gold Price        : " << totalamount << endl;
    bill << "Making Charges    : " << makingAmount << endl;
    bill << "Wastage Charges   : " << wastageAmount << endl;
    bill << "Total Before Disc : " << newtotal << endl;
    bill << "Discount Amount   : " << discountAmount << endl;
    bill << "After Discount    : " << nowtotal << endl;
    bill << "GST Amount        : " << gstAmount << endl;
    bill << "-----------------------------------------------\n";
    bill << "FINAL AMOUNT      : ₹" << grandtotal << endl;
    bill << "=================================================\n";
    bill.close();

    cout << "\n✅ Bill saved to file: bill.txt\n";
    return 0;
}
