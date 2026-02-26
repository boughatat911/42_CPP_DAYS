#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <exception>

template <typename T> class Array
{
	private:
		T *arr;
		size_t s;
	public:
		Array(){
			arr = NULL;
			s = 0;
		};
		Array(unsigned int n){
			arr = new T[n]();
			s = n;
		};
		Array(const Array &other){
			this->arr = new T[other.s];
			for(size_t i = 0; i < other.s; i++)
				this->arr[i] = other.arr[i];
			this->s = other.s;
		};
		Array &operator=(const Array &other){
			if (this != &other)
			{
				T *tmp = new T[other.s];
				for(size_t i = 0; i < other.s; i++)
					tmp[i] = other.arr[i];
				
				delete[] this->arr;
				this->arr = tmp;
				this->s = other.s;
			}
			return *this;
		};
		~Array(){
			delete[] this->arr;
		};
		
		T &operator[](size_t index){
			if (index >= s)
				throw std::exception();
			return arr[index];
		};
		const T &operator[](size_t index) const {
			if (index >= s)
				throw std::exception();
			return arr[index];
		};
		size_t size() const{
			return this->s;
		};

};


#endif
