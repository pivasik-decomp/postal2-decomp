
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
void operator delete(void* Ptr) { GMalloc->Free(Ptr); }
class __declspec(dllimport) FString {
public:
    ~FString();
    int d[3];
};
void __cdecl ForceG(FString* p) { delete p; }
