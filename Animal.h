#pragma once

#include <iostream>

class Animal {
private:
	std::string name_;
	std::string type_;
public:
	Animal(std::string name, std::string type) : name_(name), type_(type) {}
	virtual void Sound() {};
	void Show() const {
		std::cout << name_ << '\n';
	};
	void Type() const {
		std::cout << type_ << '\n';
	};
};

class Dog : public Animal {
public:
	Dog(std::string name, std::string type) : Animal(name, type) {};
	void Sound() override {
		std::cout << "Woof\n";
	}
};

class Cat : public Animal {
public:
	Cat(std::string name, std::string type) : Animal(name, type) {};
	void Sound() override
	{
		std::cout << "Meow\n";
	}
};

class Parrot : public Animal {
public:
	Parrot(std::string name, std::string type) : Animal(name, type) {};
	void Sound() override {
		std::cout << "Squawk\n";
	}
};

class Hamster : public Animal {
public:
	Hamster(std::string name, std::string type) : Animal(name, type) {};
	void Sound() override {
		std::cout << "Squawk\n";
	}
};