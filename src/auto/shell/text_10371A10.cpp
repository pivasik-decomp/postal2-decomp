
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
    char pad[0x54];
    virtual ~UMatSubAction();
};
class Mat58 : public UMatSubAction {
public:
    Mat58();
    virtual ~Mat58() { ConditionalDestroy(); }
};
Mat58::Mat58() {}
void* __cdecl ForceVdd() { return new Mat58[2]; }
