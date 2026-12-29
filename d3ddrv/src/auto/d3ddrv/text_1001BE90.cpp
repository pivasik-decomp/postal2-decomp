class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Ptr, unsigned int Size);
};

class UIntProperty : public UObject {
public:
    unsigned char pad[104];
    __declspec(dllimport) virtual ~UIntProperty(void);
};

UIntProperty* __fastcall func_1001BE90(UIntProperty* Self, int, unsigned int Flags) {
    Self->UIntProperty::~UIntProperty();
    if (Flags & 1)
        UObject::operator delete(Self, sizeof(UIntProperty));
    return Self;
}
