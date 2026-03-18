// Item.cpp

#include "Item.h"

void Item::PrintInfo() const
{
	std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;
}

int Item::GetPrice() const
{
	return price_;
}
bool compareItemsByPrice(Item& a, Item& b)
{
	return a.GetPrice() < b.GetPrice();
}