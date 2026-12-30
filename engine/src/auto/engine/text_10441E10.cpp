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
class FObj_10441E10 : public UObject {
public:
    unsigned char Data[0x33c - 4];
    FObj_10441E10();
    virtual ~FObj_10441E10();
};
void __declspec(dllexport) ForceVdd_10441E10(FObj_10441E10* p) {
    new FObj_10441E10[2];
    delete[] p;
}
