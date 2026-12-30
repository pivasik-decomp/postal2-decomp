class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*);
    virtual void* Realloc(void*, unsigned int, const wchar_t*);
    virtual void Free(void*);
};
__declspec(dllimport) extern FMalloc* GMalloc;
class FObj10550460 {
public:
    int Pad0;
    int Pad1;
    void* Data;
    ~FObj10550460() {
        if (Data)
            GMalloc->Free(Data);
        Data = 0;
    }
    void operator delete[](void* p) { GMalloc->Free(p); }
    void operator delete(void* p) { GMalloc->Free(p); }
};
void Kill_10550460(FObj10550460* p) { delete[] p; }
