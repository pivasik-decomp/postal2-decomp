class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* p) { GMalloc->Free(p); }
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_10444E80 {
public:
    unsigned char Data[0x1d0 - 4];
    FObj_10444E80();
    virtual ~FObj_10444E80();
};
void __declspec(dllexport) ForceVdd_10444E80(FObj_10444E80* p) {
    new FObj_10444E80[2];
    delete[] p;
}
