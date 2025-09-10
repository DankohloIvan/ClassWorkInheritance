#pragma once

#include <iostream>

class Passport {
protected:
    std::string firstName;
    std::string lastName;
    std::string patronomic;
    std::string birthDay;
    std::string number;
public:
    Passport() {};
    Passport(std::string firstName, std::string lastName, std::string patronomic, std::string birthDay, std::string number) :
        firstName(firstName), lastName(lastName), patronomic(patronomic), birthDay(birthDay), number(number)
    {
        
    }
};

class ForeignPassport : public Passport{
private:
    std::string foreighNumberPassport;
    std::string* visas;
    int visasCount = 0;
public:
    ForeignPassport(std::string firstName, std::string lastName, std::string patronomic, std::string birthDay, std::string number,
        std::string foreighNumberPassport) : Passport(firstName, lastName, patronomic, birthDay, number),
        foreighNumberPassport(foreighNumberPassport)
    {

        visas = new std::string[visasCount]{};
    }

    ~ForeignPassport() {
        delete[] visas;
    }

    void addVisa(std::string visa) {
        std::string* newVisas = new std::string[visasCount + 1]{};
        for (int i = 0; i < visasCount; ++i) {
            newVisas[i] = visas[i];
        }
        newVisas[visasCount] = visa;

        delete[] visas;
        visas = newVisas;
        ++visasCount;
    }

    friend std::ostream& operator<<(std::ostream& os, const ForeignPassport& foreignPassport) {
        os 
            << "Firstname: " << foreignPassport.firstName << '\n'
            << "Lastname: " << foreignPassport.lastName << '\n'
            << "Patronomic: " << foreignPassport.patronomic << '\n'
            << "BirthDay: " << foreignPassport.birthDay << '\n'
            << "Number: " << foreignPassport.number << '\n';

        for (int i = 0; i < foreignPassport.visasCount; ++i) {
            os << foreignPassport.visas[i];
            if (i < foreignPassport.visasCount - 1) {
                os << ", ";
            }
        }
        return os;
    }
};