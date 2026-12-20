// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#pragma once
#include <cstdlib>
class MemoryHelper {
public:
	static void* alloc(size_t size) { return std::malloc(size); }
	static void free(void* pointer) { std::free(pointer); }
};
