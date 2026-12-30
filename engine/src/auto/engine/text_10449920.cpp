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
class FObj_10449920 : public UObject {
public:
    unsigned char Data[0x60 - 4];
    FObj_10449920();
    virtual ~FObj_10449920();
};
void __declspec(dllexport) ForceVdd_10449920(FObj_10449920* p) {
    new FObj_10449920[2];
    delete[] p;
}
