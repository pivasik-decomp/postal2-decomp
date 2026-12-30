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
class FObj_1044AB30 : public UObject {
public:
    unsigned char Data[0x118 - 4];
    FObj_1044AB30();
    virtual ~FObj_1044AB30();
};
void __declspec(dllexport) ForceVdd_1044AB30(FObj_1044AB30* p) {
    new FObj_1044AB30[2];
    delete[] p;
}
