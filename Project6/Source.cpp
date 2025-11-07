#include <iostream>
using namespace std;


template <class T>
struct Element
{
	T data;
	Element* Next;
};

template <class T>
class List
{
	Element<T>* Head;
	Element<T>* Tail;
	int Count;

public:
	List();
	~List();
	void Add(T data);
	void Del();
	void DelAll();
	void Print();
	int GetCount();
	void AddByPosition(T data,int position);
	void DeleteByPosition(T data,int position);
	void Search(T element);
};

template <class T>
List<T>::List()
{
	Head = Tail = NULL;
	Count = 0;
}
template <class T>
List<T>::~List()
{
	DelAll();
}
template <class T>
int List<T>::GetCount()
{
	return Count;
}
template<class T>
void List<T>::AddByPosition(T data,int position)
{
	/*if (position < 0 || position > count)
	{
		cout << "Incorrect position" << endl;
		return;
	}*/
	Element<T>* temp = new Element<T>;
	temp->data = data;
	
	if (position == 0)
	{
		temp->Next = Head;
		Head = temp;
	}

}
template<class T>
void List<T>::DeleteByPosition(T data,int position)
{

}
template<class T>
void List<T>::Search(T element)
{

}
template <class T>
void List<T>::Add(T data)
{
	Element<T>* temp = new Element<T>;

	temp->data = data;
	temp->Next = NULL;
	
	if (Head != NULL) {
		Tail->Next = temp;
		Tail = temp;
	}

	else {
		Head = Tail = temp;
	}
}
template <class T>
void List<T>::Del()
{
	Element<T>* temp = Head;
	Head = Head->Next;
	delete temp;
}
template <class T>
void List<T>::DelAll()
{
	while (Head != 0)
		Del();
}
template <class T>
void List<T>::Print()
{
	Element<T>* temp = Head;
	while (temp != 0)
	{
		cout << temp->data << " ";
		temp = temp->Next;
	}
	cout << "\n\n";
}

void main()
{
	srand(unsigned(time(0)));
	
	List<int> lst;

	//// Тестовая строка
	//char s[] = "Hello, World !!!\n";
	//// Выводим строку
	//cout << s << "\n\n";
	//// Определяем длину строки
	//int len = strlen(s);
	// Загоняем строку в список
	for (int i = 0; i < 5; i++)
		lst.Add(rand() % 10);
	// Распечатываем содержимое списка
	lst.Print();
	// Удаляем три элемента списка
	lst.Del();
	lst.Del();
	lst.Del();
	//Распечатываем содержимое списка
	lst.Print();
	lst.AddByPosition(9, 0);
	lst.Print();
}

