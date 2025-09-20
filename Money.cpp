#include "Money.h"
#include <iomanip>
#include <sstream>

Money::Money() : kopiyky(0) {}

Money::Money(long long hrn, int kop) {
    Init(hrn, kop);
}

void Money::Init(long long hrn, int kop) {
    kopiyky = hrn * 100 + kop;
}

void Money::Read() {
    long long hrn;
    int kop;
    cout << "¬вед≥ть гривн≥: ";
    cin >> hrn;
    cout << "¬вед≥ть коп≥йки: ";
    cin >> kop;
    Init(hrn, kop);
}

void Money::Display() const {
    cout << toString() << endl;
}

string Money::toString() const {
    long long hrn = kopiyky / 100;
    int kop = abs(kopiyky % 100);
    ostringstream out;
    out << hrn << "," << setw(2) << setfill('0') << kop;
    return out.str();
}

Money Money::operator+(const Money& other) const {
    return Money(0, kopiyky + other.kopiyky);
}

Money Money::operator-(const Money& other) const {
    return Money(0, kopiyky - other.kopiyky);
}

Money Money::operator*(double value) const {
    return Money(0, static_cast<long long>(kopiyky * value));
}

Money Money::operator/(double value) const {
    return Money(0, static_cast<long long>(kopiyky / value));
}

bool Money::operator==(const Money& other) const { return kopiyky == other.kopiyky; }
bool Money::operator!=(const Money& other) const { return kopiyky != other.kopiyky; }
bool Money::operator<(const Money& other) const { return kopiyky < other.kopiyky; }
bool Money::operator>(const Money& other) const { return kopiyky > other.kopiyky; }
bool Money::operator<=(const Money& other) const { return kopiyky <= other.kopiyky; }
bool Money::operator>=(const Money& other) const { return kopiyky >= other.kopiyky; }

long long Money::getKopiyky() const {
    return kopiyky;
}
