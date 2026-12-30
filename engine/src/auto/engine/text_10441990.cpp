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
class FObj_10441990 : public UObject {
public:
    unsigned char Data[0x370 - 4];
    FObj_10441990();
    virtual ~FObj_10441990();
};
void __declspec(dllexport) ForceVdd_10441990(FObj_10441990* p) {
    new FObj_10441990[2];
    delete[] p;
}
