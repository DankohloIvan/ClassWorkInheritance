#pragma once

#include <iostream>

class Student {
protected:
	int age;
	std::string name;
public:
	Student() {};
	Student(int age, std::string name) : age(age), name(name) {

	}
};

class Aspirant : public Student {
public:
	Aspirant(int age, std::string name) : Student(age, name){

	};

	friend std::ostream& operator<<(std::ostream& os, const Aspirant& aspirant) {
		os << "Age: " << aspirant.age << '\n'
			<< "Name: " << aspirant.name;
		return os;
	}
};