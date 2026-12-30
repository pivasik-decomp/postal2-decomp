struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class UCommandlet {
public:
    __declspec(dllimport) UCommandlet();
    __declspec(dllimport) virtual ~UCommandlet();
};
class UDerived : public UCommandlet {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_1021CCB0(void* X) {
    new ((EInternal*)X) UDerived();
}
