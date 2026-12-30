class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
inline void operator delete(void* p) { GMalloc->Free(p); }
inline void operator delete[](void* p) { GMalloc->Free(p); }
class FObj_1044A320 {
public:
    unsigned char Data[0x68 - 4];
    FObj_1044A320();
    virtual ~FObj_1044A320();
};
void __declspec(dllexport) ForceVdd_1044A320(FObj_1044A320* p) {
    new FObj_1044A320[2];
    delete[] p;
}
