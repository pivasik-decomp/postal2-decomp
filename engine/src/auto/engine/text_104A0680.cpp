/* Batch 233 - UIntProperty scalar deleting dtor (37 B) */
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UIntProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UIntProperty();
};
extern "C" UIntProperty* __fastcall func_104A0680(UIntProperty* self, int edx, unsigned int flags) {
    self->UIntProperty::~UIntProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
