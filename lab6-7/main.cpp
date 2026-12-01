#include <iostream>
#include <string>
#include <map>
#include "treemap.h"

struct account_t {
    double balance;
    std::string note;

    account_t() : balance {0}, note {""} {}
    account_t(double balance) : balance {balance}, note {""} {}
};

std::ostream& operator<<(std::ostream& os, const account_t& account) {
    os << account.balance << "€";
    if (!account.note.empty()) {
        os << " (" << account.note << ")";
    }
    return os;
}

struct lanister_t {
    std::string name;

    lanister_t() : name {""} {}
    lanister_t(const std::string& name) : name {name} {}
    lanister_t(const char* name) : name {name} {}

    bool operator<(const lanister_t& lanister) const {
        return this->name < lanister.name;
    }
    bool operator==(const lanister_t& lanister) const {
        return this->name == lanister.name;
    }
};

std::ostream& operator<<(std::ostream& os, const lanister_t& lanister) {
    os << lanister.name << " Lanister";
    return os;
}

int main() {
    // Pour tester ton arbre : treemap_t<lanister_t, account_t> map;
    std::map<lanister_t, account_t> map;

    map["Tyrion"] = 2;
    map["Jaime"] = 15;
    map["Cersei"] = 63;
    map["Tywin"] = 75;
    map["Kevan"] = 48;
    map["Lancel"] = 70;
    map["Alton"] = 54;
    map["Martyn"] = 32;
    map["Willem"] = 6;

    for (auto& [key, value] : map) {
        std::cout << key << " => " << value << std::endl;
    }

    account_t a = 42;
    a.note = "best client ever";
    std::cout << a << std::endl;
}