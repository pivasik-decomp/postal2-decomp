/* Batch 233 - UEnum scalar deleting dtor (37 B) */
class UObject {
public:
    __declspec(dllimport) static void operator delete(void* Object, unsigned int Size);
};
class UEnum : public UObject {
public:
    __declspec(dllimport) virtual ~UEnum();
};
extern "C" UEnum* __fastcall func_104A43E0(UEnum* self, int edx, unsigned int flags) {
    self->UEnum::~UEnum();
    if (flags & 1) {
        UObject::operator delete(self, 0x40);
    }
    return self;
}
