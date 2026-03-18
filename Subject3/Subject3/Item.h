// Item.h

#pragma once
#include <string>
#include <iostream>

class Item
{
private:
	std::string name_;
	int price_;

public:
	// 생성자
	Item() : name_(""), price_(0) {};

	Item(std::string name, int price) : name_(name), price_(price) {};

	// 멤버 함수
	void PrintInfo() const;
	int GetPrice() const;
};
bool compareItemsByPrice(Item& a, Item& b);
