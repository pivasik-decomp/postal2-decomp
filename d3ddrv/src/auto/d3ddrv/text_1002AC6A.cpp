/* 94 functions from 0x1002AC6A to 0x1002B152, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 Wave 28 (0x1002AE56) ---
namespace w28_2ae56 {
typedef unsigned char BYTE;
typedef unsigned int size_t;

extern "C" unsigned long __cdecl _exception_code(void);
extern "C" void* __cdecl _exception_info(void);
extern "C" void __cdecl terminate_w28();
extern "C" void __stdcall ArrayUnwind_w28(void* ptr, size_t size, int count, void (__thiscall *pDtor)(void*));

struct _EXCEPTION_RECORD { unsigned long ExceptionCode; };
struct _EXCEPTION_POINTERS { _EXCEPTION_RECORD* ExceptionRecord; };

static int ArrayUnwindFilter_w28(_EXCEPTION_POINTERS* pExPtrs)
{
    if (pExPtrs->ExceptionRecord->ExceptionCode != 0xE06D7363)
        return 0;
    terminate_w28();
    return 0;
}

extern "C" void __stdcall ArrayUnwind_w28(void* ptr, size_t size, int count, void (__thiscall *pDtor)(void*))
{
    __try
    {
        while (--count >= 0)
        {
            ptr = (char*)ptr - size;
            pDtor(ptr);
        }
    }
    __except (ArrayUnwindFilter_w28((_EXCEPTION_POINTERS*)_exception_info()))
    {
    }
}

extern "C" void __stdcall ehvec_copy_ctor_w28(
    void* ptr,
    void* src,
    size_t size,
    int count,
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
            ArrayUnwind_w28(ptr, size, i, pDtor);
    }
}

extern "C" void __stdcall ehvec_ctor_w28(
    void* ptr,
    size_t size,
    int count,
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
            ArrayUnwind_w28(ptr, size, i, pDtor);
    }
}
} // namespace w28_2ae56


// --- repacked from Worker 2 Wave 28 (0x1002AF2D) ---
namespace w28_2af2d {
typedef unsigned int size_t;
extern "C" void* __cdecl _exception_info(void);
extern "C" __declspec(noreturn) void __cdecl terminate_w28();
struct _EXCEPTION_RECORD { unsigned long ExceptionCode; };
struct _EXCEPTION_POINTERS { _EXCEPTION_RECORD* ExceptionRecord; };

static int ArrayUnwindFilter_w28(_EXCEPTION_POINTERS* pExPtrs)
{
    _EXCEPTION_RECORD* pRec = pExPtrs->ExceptionRecord;
    if (pRec->ExceptionCode != 0xE06D7363) return 0;
    terminate_w28();
    return 1;
}

extern "C" void __stdcall ArrayUnwind_w28(void* ptr, size_t size, int count, void (__thiscall *pDtor)(void*))
{
    __try
    {
        while (--count >= 0)
        {
            ptr = (char*)ptr - size;
            pDtor(ptr);
        }
    }
    __except (ArrayUnwindFilter_w28((_EXCEPTION_POINTERS*)_exception_info()))
    {
    }
}
} // namespace w28_2af2d


// --- repacked from Worker 2 Wave 28 (0x1002AFA6) ---
namespace w28_2afa6 {
struct type_info {
    void* _m_data;
    char _m_d_name[4]; // size 0x0C with vtbl
    virtual ~type_info();
};
extern "C" void __cdecl my_free(void* p);
void operator delete(void* p) { my_free(p); }
void force_emit() {
    type_info* p = new type_info[2];
    delete[] p;
}
} // namespace w28_2afa6


// --- repacked from Worker 2 Wave 28 (0x1002B032) ---
namespace w28_2b032 {
typedef int (__cdecl *_onexit_t)(void);
typedef void* PVOID;

extern "C" __declspec(dllimport) PVOID __stdcall EncodePointer(PVOID Ptr);
extern "C" __declspec(dllimport) PVOID __stdcall DecodePointer(PVOID Ptr);
extern "C" __declspec(dllimport) _onexit_t __cdecl _onexit_imp(_onexit_t func);
extern "C" _onexit_t* __cdecl __dllonexit(_onexit_t func, _onexit_t** pbegin, _onexit_t** pend);
extern "C" void __cdecl _lock(int locknum);
extern "C" void __cdecl _unlock(int locknum);

extern "C" _onexit_t* __onexitbegin;
extern "C" _onexit_t* __onexitend;

extern "C" _onexit_t __cdecl my_onexit(_onexit_t func)
{
    _onexit_t* onexitbegin;
    _onexit_t* onexitend;
    _onexit_t retval = 0;

    onexitbegin = (_onexit_t*)DecodePointer(__onexitbegin);
    if (onexitbegin == (_onexit_t*)-1)
        return _onexit_imp(func);

    _lock(8);
    __try
    {
        onexitbegin = (_onexit_t*)DecodePointer(__onexitbegin);
        onexitend = (_onexit_t*)DecodePointer(__onexitend);
        retval = (_onexit_t)__dllonexit((_onexit_t)EncodePointer(func), &onexitbegin, &onexitend);
        __onexitbegin = (_onexit_t*)EncodePointer(onexitbegin);
        __onexitend = (_onexit_t*)EncodePointer(onexitend);
    }
    __finally
    {
        _unlock(8);
    }
    return retval;
}
} // namespace w28_2b032
