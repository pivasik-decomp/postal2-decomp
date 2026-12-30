inline void* operator new(unsigned int, void* p) { return p; }
class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
    virtual ~UCommandlet();
};
class UDerived : public UCommandlet {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_1070FDB0(void* X) {
    new (X) UDerived();
}
