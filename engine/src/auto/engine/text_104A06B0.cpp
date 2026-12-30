class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UStrProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UStrProperty();
};
class Sub_104A06B0 : public UStrProperty {
public:
    virtual void dummy();
};
void Sub_104A06B0::dummy() {}
void* operator new(unsigned int s);
Sub_104A06B0* force_104A06B0() { return new Sub_104A06B0(); }
