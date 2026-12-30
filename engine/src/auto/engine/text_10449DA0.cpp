class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* p) { GMalloc->Free(p); }
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_10449DA0 {
public:
    unsigned char Data[0x68 - 4];
    FObj_10449DA0();
    virtual ~FObj_10449DA0();
};
void __declspec(dllexport) ForceVdd_10449DA0(FObj_10449DA0* p) {
    new FObj_10449DA0[2];
    delete[] p;
}
