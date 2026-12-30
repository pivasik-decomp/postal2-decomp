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
class FObj_10443880 : public UObject {
public:
    unsigned char Data[0x2ec - 4];
    FObj_10443880();
    virtual ~FObj_10443880();
};
void __declspec(dllexport) ForceVdd_10443880(FObj_10443880* p) {
    new FObj_10443880[2];
    delete[] p;
}
