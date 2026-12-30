#include <vector>
#include <list>

// --- repacked from src/auto/engine/w12_stl_size_1031BFB0.cpp (0x1031BFB0) ---
// Exact VC6 12.00.8168 STL match for engine/text_1031BBC0:_func_1031BFB0
template class std::vector<void *>;

// --- repacked from src/auto/engine/w13_stl_func_1031C010.cpp (0x1031C010) ---
// Exact VC6 12.00.8168 STL match for engine/text_1031BBC0:_func_1031C010@4
template class std::list<void *>;

// --- repacked from src/auto/engine/w7_func_1031C590_12.c (0x1031C590) ---
extern "C" {
void __stdcall func_1031C590(short *dst, unsigned int n, const short *val)
{
    for (; n > 0; --n, ++dst)
        if (dst) *dst = *val;
}
}
