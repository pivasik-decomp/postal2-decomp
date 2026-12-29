/* Batch 233 - UStrProperty scalar deleting dtor (37 B) */
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UStrProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UStrProperty();
};
extern "C" UStrProperty* __fastcall func_104A06B0(UStrProperty* self, int edx, unsigned int flags) {
    self->UStrProperty::~UStrProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
