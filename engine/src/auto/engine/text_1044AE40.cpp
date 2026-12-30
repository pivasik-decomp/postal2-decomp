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
class FObj_1044AE40 : public UObject {
public:
    unsigned char Data[0x44 - 4];
    FObj_1044AE40();
    virtual ~FObj_1044AE40();
};
void __declspec(dllexport) ForceVdd_1044AE40(FObj_1044AE40* p) {
    new FObj_1044AE40[2];
    delete[] p;
}
