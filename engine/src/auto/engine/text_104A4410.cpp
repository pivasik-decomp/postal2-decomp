class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UFloatProperty : public UObject {
public:
    char pad[0x68];
    __declspec(dllimport) virtual ~UFloatProperty();
};
class Sub_104A4410 : public UFloatProperty {
public:
    virtual void dummy();
};
void Sub_104A4410::dummy() {}
void* operator new(unsigned int s);
Sub_104A4410* force_104A4410() { return new Sub_104A4410(); }
