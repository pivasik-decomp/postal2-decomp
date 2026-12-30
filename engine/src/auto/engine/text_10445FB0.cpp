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
class FObj_10445FB0 : public UObject {
public:
    unsigned char Data[0x50 - 4];
    FObj_10445FB0();
    virtual ~FObj_10445FB0();
};
void __declspec(dllexport) ForceVdd_10445FB0(FObj_10445FB0* p) {
    new FObj_10445FB0[2];
    delete[] p;
}
