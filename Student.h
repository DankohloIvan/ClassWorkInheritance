#pragma once

#include <iostream>

class Student {
protected:
	int age;
	std::string name;
public:
	Student() {};
	Student(int age, std::string name) {
		this->age = age;
		this->name = name;
	}
	void printInfo() {
		std::cout << "Age: " << age << '\n';
		std::cout << "Name: " << name << '\n';
	}
};

class Aspirant : public Student {
public:
	Aspirant(int age, std::string name) {
		this->age = age;
		this->name = name;
	};
};