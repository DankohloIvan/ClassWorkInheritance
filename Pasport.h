#pragma once

#include <iostream>

class Passport {
protected:
    std::string firstName;
    std::string lastName;
    std::string patronymic;
    std::string birthDay;
    std::string number;
public:
    Passport() {};
    Passport(std::string firstName, std::string lastName, std::string patronomic, std::string birthDay, std::string number) {
        this->firstName = firstName;
        this->lastName = lastName;
        this->patronymic = patronymic;
        this->birthDay = birthDay;
        this->number = number;
    }

    void printInfo() {
        std::cout << "Firstname: " << firstName << '\n';
        std::cout << "Lastname: " << lastName << '\n';
        std::cout << "Patronomic: " << patronymic << '\n';
        std::cout << "BirthDay: " << birthDay << '\n';
        std::cout << "Number: " << number << '\n';
    }
};

class ForeignPassport : public Passport{
private:
    std::string foreighNumberPassport;
    std::string* visas;
    int visasCount = 0;
public:
    ForeignPassport(std::string firstName, std::string lastName, std::string patronomic, std::string birthDay, std::string number,
        std::string foreighNumberPassport
        ) {
        this->firstName = firstName;
        this->lastName = lastName;
        this->patronymic = patronymic;
        this->birthDay = birthDay;
        this->number = number;

        visas = new std::string[visasCount]{};
    }

    void addVisa(std::string visa) {
        std::string* newVisas = new std::string[visasCount + 1]{};
        for (int i = 0; i < visasCount; ++i) {
            newVisas[i] = visas[i];
        }
        newVisas[visasCount] = visa;

        visas = newVisas;
        ++visasCount;
    }

    void printVisas() {
        std::cout << "Visas:\n";
        std::cout << "    ";
        for (int i = 0; i < visasCount; ++i) {
            std::cout << visas[i];
            if (i != visasCount - 1) {
                std::cout << ", ";
            }
        }
    }

    void printInfo() {
        std::cout << "Firstname: " << firstName << '\n';
        std::cout << "Lastname: " << lastName << '\n';
        std::cout << "Patronomic: " << patronymic << '\n';
        std::cout << "BirthDay: " << birthDay << '\n';
        std::cout << "Number: " << number << '\n';
        printVisas();
    }
};