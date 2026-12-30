class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* Object, unsigned int Size);
    virtual ~UObject();
};
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_10447630 : public UObject {
public:
    unsigned char Data[0x54 - 4];
    FObj_10447630();
    virtual ~FObj_10447630();
};
void __declspec(dllexport) ForceVdd_10447630(FObj_10447630* p) {
    new FObj_10447630[2];
    delete[] p;
}
