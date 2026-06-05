#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <algorithm>
#include <iterator>

class Span
{
	private: 
		unsigned int max_size;
		std::vector <int> data;
	
	public:
		Span(unsigned int N);
		~Span();

		void addNumber (int n);


		template <typename Iterator>
		void addRange(Iterator begin, Iterator end)
		{
			std::vector<int> tmp(begin, end);
			if (data.size() + tmp.size() > max_size)
	        	throw FullException();
			data.insert(data.end(), tmp.begin(), tmp.end());
		}
		
		int shortestSpan() const;
		int longestSpan() const;

		class FullException : public std::exception
		{
			public:
				const char *what() const throw();
		};
		class NoSpanException : public std::exception
		{
			public: 
				const char *what() const throw();
		};
};

#endif

