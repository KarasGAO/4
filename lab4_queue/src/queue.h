#define QUEUE_H
#include <vector>
template<class T>
class TForwardList {
	//template <class T>
	struct Node{
		T val;
		Node* next;
	};
	Node* first;
	Node* last;
	size_t sz = 0;
public:
	TForwardList():sz(0),first(nullptr),last(nullptr){}
	TForwardList(const std::vector<T>& v) {
		Node* newElem = new Node<T>{ v[v.size() - 1],nullptr };
		sz++;
		first = last = newElem;
		for (int i = v.size() - 2;i >= 0;--i) {
			newElem = new Node<T>{ v[i],first };
			first = newElem;
			sz++;
		}
	}
	TForwardList(const TForwardList<T>& other): first(nullptr), last(nullptr), sz(0)
	{
		for (Node* cur = other.first; cur != nullptr; cur = cur->next)
			pushBack(cur->val);
	}
	TForwardList<T>& operator=(const TForwardList<T>& other) {
		if (this != &other) {
			TForwardList<T> tmp(other);
			std::swap(first, tmp.first);
			std::swap(last, tmp.last);
			std::swap(sz, tmp.sz);
		}
		return *this;
	}
	T getFirst() {
		return first->val;;
	}
	
	T getLast() {
		return last->val;
	}
	
	size_t size() const {
		return sz;
	}

	void clear() {
		if (sz > 0) {
			Node* nextElem = first;
			Node* delElem;
			while (nextElem != nullptr) {
				delElem = nextElem;
				nextElem = nextElem->next;
				delete delElem;
			}
		}
		first = last = nullptr;
		sz = 0;
	}
	~TForwardList() {
		clear();
	}
	void pushBack(const T& val) {
		if (last != nullptr) {
			last->next = new Node{ val, nullptr };
			last = last->next;
		}
		else { last = new Node{ val, nullptr };first = last; };
		sz++;
	}
	void pushFront(const T& val) {
		first = new Node{ val,first };
		if (!sz) last = first;
		sz++;

	}
	void eraseFront() {
		if (sz == 0) return;
		Node* tmp = first->next;
		delete first;
		first = tmp;
		--sz;
		if (sz == 0) last = nullptr;
	}
	void eraseBack() {
		if (sz == 0) return;

		if (sz == 1) {
			delete first;
			first = last = nullptr;
			sz = 0;
			return;
		}

		Node* prev = first;
		while (prev->next != last)
			prev = prev->next;

		delete last;
		last = prev;
		last->next = nullptr;
		--sz;
	}
};

template<class T>
class TQueue {
	TForwardList<T> data;
public:
	void push(const T& v) { data.pushBack(v); }
	void pop() { data.eraseFront(); }
	T front() { return data.getFirst(); }
	const T& front() const { return data.getFirst(); }
	bool empty() const { return data.size() == 0; }
	size_t size() const { return data.size(); }
};