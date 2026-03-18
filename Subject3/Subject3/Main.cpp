// Main.cpp

#include "Inventory.h"
#include "Item.h"
using namespace std;

int main(void)
{
	Inventory<Item>* Bag = new Inventory<Item>();

	cout << "※ Additem 함수 동작 확인" << endl;
	Bag->AddItem(Item ("Wood", 2));
	Bag->AddItem(Item ("Stone", 1));
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	cout << "※ RemoveLastItem 함수 동작 확인" << endl;
	Bag->RemoveLastItem();
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	Bag->RemoveLastItem();
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	cout << "※ 빈 인벤토리 제거 시도할 경우 동작 확인" << endl;
	Bag->RemoveLastItem();
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	cout << "※ 인벤토리 가득 찼을 때 아이템 획득할 경우 용량 확장 확인" << endl;
	Bag->AddItem(Item("Wood", 2));
	Bag->AddItem(Item("Stone", 1));
	Bag->AddItem(Item("Bottle", 3));
	Bag->AddItem(Item("Sword", 10));
	Bag->AddItem(Item("Potion", 8));
	Bag->AddItem(Item("Helmet", 9));
	Bag->AddItem(Item("Leap", 4));
	Bag->AddItem(Item("Glass", 5));
	Bag->AddItem(Item("Wool", 6));
	Bag->AddItem(Item("Leather", 7));
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	Bag->AddItem(Item("Trash", 0));
	Bag->GetCapacity();
	Bag->GetSize();
	Bag->PrintAllItems();
	cout << endl;

	cout << "※ Box 복사 생성자 점검" << endl;
	Inventory<Item>* Box = new Inventory<Item>(*Bag);
	cout << endl;

	Box->GetCapacity();
	Box->GetSize();
	Box->PrintAllItems();
	cout << endl;

	cout << "※ SortItems 함수 동작 확인" << endl;
	Bag->SortItems();
	Bag->PrintAllItems();
	cout << endl;

	cout << "※ Assign 함수 동작 확인" << endl;
	Box->Assign(*Bag);
	Box->PrintAllItems();
	cout << endl;

	cout << "※ size_가 0 또는 1일 때 SortItems 함수 동작 확인" << endl;
	Inventory<Item>* Container = new Inventory<Item>();

	Container->SortItems();
	Container->PrintAllItems();
	cout << endl;

	Container->AddItem(Item("Wood", 2));
	Container->SortItems();
	Container->PrintAllItems();
	cout << endl;

	// 메모리 해제
	delete Bag;
	delete Box;
	delete Container;

	return 0;
}
