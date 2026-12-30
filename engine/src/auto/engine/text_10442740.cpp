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
class FObj_10442740 : public UObject {
public:
    unsigned char Data[0x310 - 4];
    FObj_10442740();
    virtual ~FObj_10442740();
};
void __declspec(dllexport) ForceVdd_10442740(FObj_10442740* p) {
    new FObj_10442740[2];
    delete[] p;
}
