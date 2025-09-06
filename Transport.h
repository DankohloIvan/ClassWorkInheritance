#pragma once

#include <iostream>

class Transport {
protected:
	float speedKmHour, costPerKm;
public:
	Transport() {};
	float calculateTime(float distance) {
		return distance / speedKmHour;
	}
	float calculateCost(float distance) {
		return costPerKm * distance;
	}
};

class Car : public Transport {
public:
	Car() {
		speedKmHour = 100;
		costPerKm = 10;
	};
};

class Bicycle : public Transport {
public:
	Bicycle() {
		speedKmHour = 20;
		costPerKm = 0;
	};
};

class Cart : public Transport {
public:
	Cart() {
		speedKmHour = 10;
		costPerKm = 1;
	};
};