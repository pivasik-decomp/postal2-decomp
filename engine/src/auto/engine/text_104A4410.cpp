/* Batch 233 - UFloatProperty scalar deleting dtor (37 B) */
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UFloatProperty : public UObject {
public:
    __declspec(dllimport) virtual ~UFloatProperty();
};
extern "C" UFloatProperty* __fastcall func_104A4410(UFloatProperty* self, int edx, unsigned int flags) {
    self->UFloatProperty::~UFloatProperty();
    if (flags & 1) {
        UObject::operator delete(self, 0x6c);
    }
    return self;
}
