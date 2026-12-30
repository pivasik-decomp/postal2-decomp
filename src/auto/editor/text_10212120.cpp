struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class UObject {
public:
    __declspec(dllimport) UObject();
    __declspec(dllimport) virtual ~UObject();
};
class UDerived : public UObject {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10212120(void* X) {
    new ((EInternal*)X) UDerived();
}
