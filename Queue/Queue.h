#pragma once
#include <iostream>

template <class T, size_t size = 5>
class Queue
{
private:
	T data[size];
	int first_pos = 0;
	int count = 0;

public:
	// methods
	void push(const T& value)
	{
		if (full())
		{
			std::cout << "Queue is full!\n";
			return;
		}

		data[(first_pos + count) % size] = value;
		count++;
	}

	void pop()
	{
		if (empty())
		{
			std::cout << "Queue is empty!\n";
			return;
		}

		first_pos = (first_pos + 1) % size;
		count--;
	}

	void show() const
	{
		if (empty())
		{
			std::cout << "Queue is empty!\n";
			return;
		}

		for (int i = 0; i < count; i++)
			std::cout << data[i + first_pos % size] << " ";
		std::cout << '\n';
	}

	bool empty() const
	{
		if (count == 0)
			return true;
		return false;
	}

	bool full() const
	{
		if (count == size)
			return true;
		return false;
	}
};



































//#pragma once
//#include <iostream>
//
//template <class T, size_t size = 5>
//class Queue
//{
//private:
//	T data[size];
//	int first_pos = 0;
//	int last_pos = 0;
//	int count = 0;
//
//public:
//	// methods
//	void push(const T& value)
//	{
//		if (full())
//		{
//			std::cout << "Queue is full!\n";
//			return;
//		}
//
//		data[last_pos] = value;
//		last_pos = (last_pos + 1) % size;
//		count++;
//	}
//
//	void pop()
//	{
//		if (empty())
//		{
//			std::cout << "Queue is empty!\n";
//			return;
//		}
//
//		first_pos = (first_pos + 1) % size;
//		count--;
//	}
//
//	void show() const
//	{
//		if (empty())
//		{
//			std::cout << "Queue is empty!\n";
//			return;
//		}
//
//		int i = first_pos;
//		do
//		{
//			std::cout << data[i] << " ";
//			i++;
//		} while (i != last_pos);
//	}
//
//	bool empty() const
//	{
//		if (count == 0)
//			return true;
//		return false;
//	}
//
//	bool full() const
//	{
//		if (count == size)
//			return true;
//		return false;
//	}
//};