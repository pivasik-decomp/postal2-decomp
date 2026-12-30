class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
void* operator new[](unsigned int s) { return GMalloc->Malloc(s, 0); }
void operator delete[](void* p) { GMalloc->Free(p); }
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class BigObj : public UObject {
public:
    virtual ~BigObj();
    char pad[0x2914];
};
BigObj* force_vdd() { return new BigObj[2]; }
