
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

class FString {
public:
    __declspec(dllimport) ~FString();
    char pad[0x0c];
};
class Sub {
public:
    char pad[0x14];
    FString s;
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_it(Sub* p) { delete p; }
