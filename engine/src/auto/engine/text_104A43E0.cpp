class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UEnum : public UObject {
public:
    char pad[0x3c];
    __declspec(dllimport) virtual ~UEnum();
};
class Sub_104A43E0 : public UEnum {
public:
    virtual void dummy();
};
void Sub_104A43E0::dummy() {}
void* operator new(unsigned int s);
Sub_104A43E0* force_104A43E0() { return new Sub_104A43E0(); }
