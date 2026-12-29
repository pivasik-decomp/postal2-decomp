class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Ptr, unsigned int Size);
};

class UBoolProperty : public UObject {
public:
    unsigned char pad[108];
    __declspec(dllimport) virtual ~UBoolProperty(void);
};

UBoolProperty* __fastcall func_1001BE30(UBoolProperty* Self, int, unsigned int Flags) {
    Self->UBoolProperty::~UBoolProperty();
    if (Flags & 1)
        UObject::operator delete(Self, sizeof(UBoolProperty));
    return Self;
}
