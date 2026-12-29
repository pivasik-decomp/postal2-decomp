class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Ptr, unsigned int Size);
};

class UFloatProperty : public UObject {
public:
    unsigned char pad[104];
    __declspec(dllimport) virtual ~UFloatProperty(void);
};

UFloatProperty* __fastcall func_1001BE60(UFloatProperty* Self, int, unsigned int Flags) {
    Self->UFloatProperty::~UFloatProperty();
    if (Flags & 1)
        UObject::operator delete(Self, sizeof(UFloatProperty));
    return Self;
}
