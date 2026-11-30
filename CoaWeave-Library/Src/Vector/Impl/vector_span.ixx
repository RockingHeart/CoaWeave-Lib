export module vector.impl.span;

import std;

export template <class ValueType, class SizeType>
class vector_span
{
public:
	using value_t	  = ValueType;
	using reference_t = value_t&;
	using pointer_t   = value_t*;
	using size_t	  = SizeType;

private:

	pointer_t begin;
	pointer_t end;

public:

	constexpr vector_span() noexcept
		= default;

	constexpr vector_span(pointer_t begin, pointer_t end)
		noexcept : begin(begin),
				   end(end)
	{}

public:

	constexpr bool find(const value_t& target) noexcept {
		pointer_t view = begin;
		for (; view != end; ++view) {
			if (*view == target) {
				return true;
			}
		}
		return false;
	}

};