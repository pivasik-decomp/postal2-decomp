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
class FObj_104440D0 : public UObject {
public:
    unsigned char Data[0x47c - 4];
    FObj_104440D0();
    virtual ~FObj_104440D0();
};
void __declspec(dllexport) ForceVdd_104440D0(FObj_104440D0* p) {
    new FObj_104440D0[2];
    delete[] p;
}
