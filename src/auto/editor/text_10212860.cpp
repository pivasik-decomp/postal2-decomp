struct EInternal {};
inline void* operator new(unsigned int, EInternal* p) { return (void*)p; }
class UExporter {
public:
    __declspec(dllimport) UExporter();
    __declspec(dllimport) virtual ~UExporter();
};
class UDerived : public UExporter {
public:
    __forceinline UDerived() {}
    virtual void Anchor();
};
extern "C" void func_10212860(void* X) {
    new ((EInternal*)X) UDerived();
}
