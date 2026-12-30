inline void* operator new(unsigned int, void* p) { return p; }
class APathNode {
public:
    __declspec(dllimport) APathNode();
public:
    virtual ~APathNode();
};
class UDerived : public APathNode {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_101754B0(void* X) {
    new (X) UDerived();
}
