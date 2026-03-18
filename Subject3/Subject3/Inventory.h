// Inventory.h

#pragma once
#include <iostream>
#include <vector>
#include "Item.h"
#include <algorithm>
using namespace std;

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	int size_;

public:
	// 생성자
	Inventory(int capacity = 10)
	{
		size_ = 0;
		if(capacity > 0)
		{
			capacity_ = capacity;
			pItems_ = new T[capacity_];
		}
		else
		{
			capacity_ = 1;
			pItems_ = new T[capacity_];
		}
	}

	// 복사 생성자
	Inventory(const Inventory<T>& other)
	{
		capacity_ = other.capacity_;
		size_ = other.size_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}

	// 소멸자
	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	// 멤버 함수
	void AddItem(const T& item)
	{
		if (size_ >= capacity_)
		{
			cout << "인벤토리가 가득 차 용량을 확장합니다." << endl;
			Resize(capacity_ * 2);
		}
		pItems_[size_] = item;
		cout << "아이템이 저장되었습니다." << endl;
		++size_;
	}

	void RemoveLastItem()
	{
		if (size_ != 0)
		{
			cout << "아이템을 삭제하였습니다." << endl;
			--size_;
		}
		else
		{
			cout << "인벤토리가 비어있습니다." << endl;
		}
	}

	int GetSize() const
	{
		cout << "현재 아이템 개수 : " << size_ << endl;
		return size_;
	}

	int GetCapacity() const
	{
		cout << "현재 인벤토리 용량 : " << capacity_ << endl;
		return capacity_;
	}

	void PrintAllItems()
	{
		if (size_ == 0)
		{
			cout << "비어 있음" << endl;
		}
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i].PrintInfo();
		}
	}

	void Assign(const Inventory<T>& other)
	{
		delete[] pItems_;
		capacity_ = other.capacity_;
		size_ = other.size_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}

	void Resize(int newcapacity)
	{
		if (newcapacity <= capacity_)
		{
			return;
		}

		T* pItems = new T[newcapacity];
		for (int i = 0; i < size_; ++i)
		{
			pItems[i] = pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;

		delete[] pItems_;
		pItems_ = pItems;
		capacity_ = newcapacity;
	}
	void SortItems()
	{
		if (size_ == 0)
		{
			cout << "인벤토리에 아이템이 없습니다" << endl;
			return;
		}
		if (size_ == 1)
		{
			cout << "아이템이 1개입니다" << endl;
			return;
		}
		sort(pItems_, pItems_ + size_, compareItemsByPrice);
		cout << "인벤토리 정렬 완료" << endl;
	}
};