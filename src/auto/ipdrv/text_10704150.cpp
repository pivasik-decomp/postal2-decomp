
class FMalloc {
public:
    virtual void* Malloc(unsigned long Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned long Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
void operator delete[](void* Ptr) { GMalloc->Free(Ptr); }
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    static void operator delete(void* p, unsigned int sz);
};
class __declspec(dllimport) AInternetInfo : public UObject {
public:
    char pad[0x280];
    virtual ~AInternetInfo();
};
class Inet284 : public AInternetInfo {
public:
    Inet284();
    virtual ~Inet284() { ConditionalDestroy(); }
};
Inet284::Inet284() {}
void* __cdecl ForceVdd() { return new Inet284[2]; }
