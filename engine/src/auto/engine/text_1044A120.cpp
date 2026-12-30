class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* p) { GMalloc->Free(p); }
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_1044A120 {
public:
    unsigned char Data[0x68 - 4];
    FObj_1044A120();
    virtual ~FObj_1044A120();
};
void __declspec(dllexport) ForceVdd_1044A120(FObj_1044A120* p) {
    new FObj_1044A120[2];
    delete[] p;
}
