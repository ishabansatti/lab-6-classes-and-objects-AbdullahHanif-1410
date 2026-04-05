#include <iostream>
#include <string>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
private:
    string name;
    Address location;
public:
    Hospital(string hName, string hStreet, string hCity, int hZip) {
        name = hName;
        location.street = hStreet;
        location.city = hCity;
        location.postalCode = hZip;
    }
    void display() {
        cout << "Hospital Name: " << name << endl;
        cout << "Location: " << location.street << ", " 
             << location.city << " ---- " << location.postalCode << endl;
    }
};

int main() {
    Hospital mHospital("City General", "123 Health Ave", "Metropolis", 54000);
    mHospital.display();

    return 0;
}