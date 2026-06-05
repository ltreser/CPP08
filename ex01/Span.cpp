#include "Span.hpp"

Span::Span(unsigned int N)
	: max_size(N)
{
}

Span::~Span()
{
}

void Span::addNumber(int n)
{
	if (data.size() >= max_size)
		throw FullException();
	data.push_back(n);
}

int Span::shortestSpan() const
{
	if (data.size() < 2)
		throw NoSpanException();
	std::vector<int> tmp = data;
	std::sort(tmp.begin(), tmp.end());
	int min_span = tmp[1] - tmp[0];
	size_t i = 1;
	while (i < tmp.size() - 1)
	{
		int diff = tmp[i + 1] - tmp[i];
		i++;
		if (diff < min_span)
			min_span = diff;
	}
	return min_span;
}

int Span::longestSpan() const
{
	if (data.size() < 2)
		throw NoSpanException();
	int min = *std::min_element(data.begin(), data.end());
	int max = *std::max_element(data.begin(), data.end());
	return max - min;
}

const char *Span::FullException::what() const throw()
{
	return "Error: Span is full";
}

const char *Span::NoSpanException::what() const throw()
{
	return "Error: Not enough numbers to calculate span";
}


