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
class FObj_10440EC0 : public UObject {
public:
    unsigned char Data[0x2ec - 4];
    FObj_10440EC0();
    virtual ~FObj_10440EC0();
};
void __declspec(dllexport) ForceVdd_10440EC0(FObj_10440EC0* p) {
    new FObj_10440EC0[2];
    delete[] p;
}
