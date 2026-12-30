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
class FObj_10440C30 : public UObject {
public:
    unsigned char Data[0x3b8 - 4];
    FObj_10440C30();
    virtual ~FObj_10440C30();
};
void __declspec(dllexport) ForceVdd_10440C30(FObj_10440C30* p) {
    new FObj_10440C30[2];
    delete[] p;
}
