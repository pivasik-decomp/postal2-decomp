inline void* operator new(unsigned int, void* p) { return p; }
class AAIScript {
public:
    __declspec(dllimport) AAIScript();
public:
    virtual ~AAIScript();
};
class UDerived : public AAIScript {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_101754F0(void* X) {
    new (X) UDerived();
}
