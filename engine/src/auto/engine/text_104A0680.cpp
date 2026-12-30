class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UIntProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UIntProperty();
};
class Sub_104A0680 : public UIntProperty {
public:
    virtual void dummy();
};
void Sub_104A0680::dummy() {}
void* operator new(unsigned int s);
Sub_104A0680* force_104A0680() { return new Sub_104A0680(); }
