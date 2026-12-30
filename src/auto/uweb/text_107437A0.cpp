class FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void* Original);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) UObject {
public:
    static void operator delete(void* Object, unsigned int Size);
};
inline void __cdecl operator delete[](void* Object) { GMalloc->Free(Object); }
class UObj74 : public UObject {
public:
    unsigned char pad[0x70];
    UObj74();
    virtual ~UObj74();
};
UObj74::UObj74() {}
void* __cdecl MakeArr(int n) { return new UObj74[n]; }
