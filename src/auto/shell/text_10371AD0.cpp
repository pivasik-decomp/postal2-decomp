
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
class __declspec(dllimport) UMatSubAction : public UObject {
public:
    char pad[0x60];
    virtual ~UMatSubAction();
};
class Mat64 : public UMatSubAction {
public:
    Mat64();
    virtual ~Mat64() { ConditionalDestroy(); }
};
Mat64::Mat64() {}
void* __cdecl ForceVdd() { return new Mat64[2]; }
