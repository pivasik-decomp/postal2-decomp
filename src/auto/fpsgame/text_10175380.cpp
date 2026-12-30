inline void* operator new(unsigned int, void* p) { return p; }
class AAIController {
public:
    __declspec(dllimport) AAIController();
    virtual ~AAIController();
};
class UDerived : public AAIController {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10175380(void* X) {
    new (X) UDerived();
}
