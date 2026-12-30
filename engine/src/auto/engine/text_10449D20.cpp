class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* p) { GMalloc->Free(p); }
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_10449D20 {
public:
    unsigned char Data[0x68 - 4];
    FObj_10449D20();
    virtual ~FObj_10449D20();
};
void __declspec(dllexport) ForceVdd_10449D20(FObj_10449D20* p) {
    new FObj_10449D20[2];
    delete[] p;
}
