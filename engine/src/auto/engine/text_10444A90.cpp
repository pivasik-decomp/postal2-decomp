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
class FObj_10444A90 : public UObject {
public:
    unsigned char Data[0x3d4 - 4];
    FObj_10444A90();
    virtual ~FObj_10444A90();
};
void __declspec(dllexport) ForceVdd_10444A90(FObj_10444A90* p) {
    new FObj_10444A90[2];
    delete[] p;
}
