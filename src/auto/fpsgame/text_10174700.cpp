
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* Object, unsigned int Size);
};
class Obj578 : public UObject {
public:
    char pad[0x578];
    ~Obj578();
};
void operator delete[](void* Ptr) { GMalloc->Free(Ptr); }
void __cdecl ForceVDel(Obj578* p) { delete[] p; }
