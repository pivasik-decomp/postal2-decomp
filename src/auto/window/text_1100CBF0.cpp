#include "common.h"
extern "C" char* dst_1100CBF0;
extern "C" __declspec(dllimport) char* __cdecl strncat(char* dest, const char* src, unsigned int count);
extern "C" int __stdcall func_1100CBF0(int, const char* src, unsigned int count, unsigned int* outCount) {
    strncat(dst_1100CBF0, src, count);
    *outCount = count;
    return 0;
}
