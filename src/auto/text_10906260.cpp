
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
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_it(FString* p) { delete p; }
