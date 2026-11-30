export module dast.vector;

import std;
import vector.impl;

export namespace dast
{
	using ::vector_mode;
			vector_span;

	template <class ValueType, std::size_t BufferSize = 0>
	using vector = basic_vector<traits::vector_traits<ValueType, std::allocator>, BufferSize>;
}