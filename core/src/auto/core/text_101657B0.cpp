extern "C" void* __cdecl _alloca(unsigned int);
#pragma intrinsic(_alloca)
extern void __cdecl appMemcpy(void* Dest, const void* Src, int Count);
#define appAlloca(size) ((size==0) ? 0 : _alloca(((size)+7)&~7))

void __cdecl appMemswap(void* Ptr1, void* Ptr2, unsigned long Size) {
    void* Temp = appAlloca(Size);
    appMemcpy(Temp, Ptr1, Size);
    appMemcpy(Ptr1, Ptr2, Size);
    appMemcpy(Ptr2, Temp, Size);
}
