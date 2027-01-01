/* 7 functions from 0x105ED790 to 0x105ED878, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 c2_top Wave 1 (0x105ED7F2) ---
namespace c2w1_ed790 {
typedef unsigned int size_t;
extern "C" void* __cdecl _exception_info(void);
extern "C" __declspec(noreturn) void __cdecl terminate_w1();
struct _EXCEPTION_RECORD { unsigned long ExceptionCode; };
struct _EXCEPTION_POINTERS { _EXCEPTION_RECORD* ExceptionRecord; };

static int ArrayUnwindFilter_w1(_EXCEPTION_POINTERS* pExPtrs)
{
    _EXCEPTION_RECORD* pRec = pExPtrs->ExceptionRecord;
    if (pRec->ExceptionCode != 0xE06D7363)
        return 0;
    terminate_w1();
    return 1;
}

extern "C" void __stdcall ArrayUnwind_w1(void* ptr, size_t size, int count, void (__thiscall *pDtor)(void*))
{
    __try
    {
        while (--count >= 0)
        {
            ptr = (char*)ptr - size;
            pDtor(ptr);
        }
    }
    __except (ArrayUnwindFilter_w1((_EXCEPTION_POINTERS*)_exception_info()))
    {
    }
}

extern "C" void __stdcall ehvec_copy_ctor_w1(
    void* ptr, void* src, size_t size, int count,
    void (__thiscall *pCopyCtor)(void*, void*),
    void (__thiscall *pDtor)(void*))
{
    int i = 0;
    int success = 0;
    __try
    {
        for (; i < count; i++)
        {
            pCopyCtor(ptr, src);
            ptr = (char*)ptr + size;
            src = (char*)src + size;
        }
        success = 1;
    }
    __finally
    {
        if (!success)
            ArrayUnwind_w1(ptr, size, i, pDtor);
    }
}

extern "C" void __stdcall ehvec_ctor_w1(
    void* ptr, size_t size, int count,
    void (__thiscall *pCtor)(void*),
    void (__thiscall *pDtor)(void*))
{
    int i = 0;
    int success = 0;
    __try
    {
        for (; i < count; i++)
        {
            pCtor(ptr);
            ptr = (char*)ptr + size;
        }
        success = 1;
    }
    __finally
    {
        if (!success)
            ArrayUnwind_w1(ptr, size, i, pDtor);
    }
}

extern "C" void __stdcall ehvec_dtor_w1(
    void* ptr, size_t size, int count,
    void (__thiscall *pDtor)(void*))
{
    int success = 0;
    ptr = (char*)ptr + size * count;
    __try
    {
        while (--count >= 0)
        {
            ptr = (char*)ptr - size;
            pDtor(ptr);
        }
        success = 1;
    }
    __finally
    {
        if (!success)
            ArrayUnwind_w1(ptr, size, count, pDtor);
    }
}
} // namespace c2w1_ed790
